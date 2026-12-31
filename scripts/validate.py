from pathlib import Path
from html.parser import HTMLParser
import ast,json,subprocess,tempfile
import xml.etree.ElementTree as ET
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
    def __init__(self):super().__init__();self.ids=[];self.hrefs=[];self.scripts=[];self.structured=[];self.canonicals=[];self.in_script=None
    def handle_starttag(self,tag,attrs):
        a=dict(attrs)
        if 'id' in a:self.ids.append(a['id'])
        if 'href' in a:self.hrefs.append(a['href'])
        if tag=='link' and a.get('rel')=='canonical':self.canonicals.append(a.get('href'))
        if tag=='script':self.in_script='json' if a.get('type')=='application/ld+json' else 'js'
    def handle_endtag(self,tag):
        if tag=='script':self.in_script=None
    def handle_data(self,data):
        if self.in_script=='js':self.scripts.append(data)
        if self.in_script=='json':self.structured.append(data)
origin='https://aipmandy.github.io/FreeESP32/'
for name in ('llms.txt','robots.txt','sitemap.xml'):
    assert (R/name).read_bytes()==(R/'site'/name).read_bytes(),name
assert 'Sitemap: '+origin+'sitemap.xml' in (R/'robots.txt').read_text()
assert [x.text for x in ET.parse(R/'sitemap.xml').findall('.//{http://www.sitemaps.org/schemas/sitemap/0.9}loc')]==[origin]
for base in [R,R/'site']:
    p=Parser();p.feed((base/'index.html').read_text());assert len(p.ids)==len(set(p.ids)), 'duplicate id'
    assert p.canonicals==[origin],p.canonicals
    # The page publishes one site and one FAQ. Verify both, independent of order.
    schemas = [json.loads(block) for block in p.structured]
    assert sorted(item['@type'] for item in schemas) == ['FAQPage', 'WebSite']
    assert all(item['url'] == origin for item in schemas)
    faq = next(item for item in schemas if item['@type'] == 'FAQPage')
    assert faq['mainEntity']
    for question in faq['mainEntity']:
        assert question['@type'] == 'Question' and question['name'].strip()
        answer = question['acceptedAnswer']
        assert answer['@type'] == 'Answer' and answer['text'].strip()
    assert 'llms.txt' in p.hrefs and 'https://www.a6no1.cn/' in p.hrefs and 'https://metaver.vip/services' in p.hrefs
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
