"""Regenerate example code from canonical catalog and sync the website."""
from pathlib import Path
import json, shutil
R=Path(__file__).resolve().parent.parent
c=json.loads((R/"data/catalog.json").read_text(encoding="utf-8"))
for x in c["cases"]:
    p=R/x["path"]
    p.parent.mkdir(parents=True,exist_ok=True)
    p.write_text(x["code"].rstrip("\n")+"\n",encoding="utf-8")
site=R/"site"
site.mkdir(exist_ok=True)
shutil.copyfile(R/"data/catalog.json",site/"catalog.json")
shutil.copyfile(R/"AGENTS.md",site/"AGENTS.md")
for name in ("task.json", "llms.txt", "robots.txt", "sitemap.xml", "preview.png"):
    shutil.copyfile(R/name,site/name)
(site/"index.html").write_text((R/"index.html").read_text(encoding="utf-8").replace('href="data/catalog.json" download','href="catalog.json" download'),encoding="utf-8")
print(f"Synced {len(c['cases'])} examples and website.")
