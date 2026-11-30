from pathlib import Path
from html.parser import HTMLParser
import ast,json,subprocess,tempfile
R=Path(__file__).resolve().parent.parent
c=json.loads((R/'data/catalog.json').read_text(encoding='utf-8'))
cases=c['cases'];ids=[x['id'] for x in cases]
assert len(ids)==len(set(ids)) and len(ids)>=23
for x in cases:
    p=R/x['path'];assert p.is_file() and p.read_text().rstrip('\n')==x['code'].rstrip('\n'),x['id']
    assert (p.parent.parent/'README.md' if x['family']=='esp-idf' else p.parent/'README.md').is_file()
    assert all(len(w)==2 for w in x['wires'])
    if x['family']=='micropython':ast.parse(p.read_text(),filename=str(p))
    if x['family']=='esp-idf':assert (p.parent/'CMakeLists.txt').is_file() and (p.parent.parent/'CMakeLists.txt').is_file()
for p in c.get('popular_projects',[]):assert p['lab'] in ids and p['parts'] and p['steps'] and p['boundary']
for g in c['guides']:assert g['example_id'] in ids and (R/'docs'/f"{g['id']}.md").is_file()
assert (R/'data/catalog.json').read_bytes()==(R/'site/catalog.json').read_bytes()
class Parser(HTMLParser):
    def __init__(self):super().__init__();self.ids=[];self.hrefs=[];self.scripts=[];self.in_script=False
    def handle_starttag(self,tag,attrs):
        a=dict(attrs)
        if 'id' in a:self.ids.append(a['id'])
        if 'href' in a:self.hrefs.append(a['href'])
        if tag=='script':self.in_script=True
    def handle_endtag(self,tag):
        if tag=='script':self.in_script=False
    def handle_data(self,data):
        if self.in_script:self.scripts.append(data)
for base in [R,R/'site']:
    p=Parser();p.feed((base/'index.html').read_text());assert len(p.ids)==len(set(p.ids)), 'duplicate id'
    for href in p.hrefs:
        if href.startswith('#'):assert href[1:] in p.ids,href
        elif not href.startswith(('http://','https://','data:','mailto:')):assert (base/href).is_file(),href
    for id in ids:assert 'lab-'+id in p.ids
    for project in c.get('popular_projects',[]):assert project['id'] in p.ids
    with tempfile.NamedTemporaryFile(suffix='.js',mode='w') as f:
        f.write('\n'.join(p.scripts));f.flush()
        try:subprocess.run(['node','--check',f.name],check=True)
        except FileNotFoundError:print('Node.js missing: JS syntax check skipped')
print(f"PASS: {len(cases)} code mappings, {len(c['guides'])} guides, HTML links, MicroPython syntax. MCU compilation and hardware not included.")
