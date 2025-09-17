# Proyecto de investigación — Integradora III

Repositorio con **todas** las evidencias del proyecto: fotos, presentaciones, programas en LabVIEW, diagramas en Proteus, reportes, datos y resultados. La estructura facilita publicar y mantener versiones en GitHub.

## Estructura

```
.
├─ README.md
├─ LICENSE
├─ .gitattributes
├─ .gitignore
├─ docs/
│  ├─ reports/
│  ├─ presentations/
│  └─ images/
├─ src/
│  ├─ labview/
│  ├─ arduino/
│  └─ code/
├─ hardware/
│  └─ proteus/
│     └─ firmware/
├─ data/
│  └─ raw/
├─ results/
│  └─ videos/
└─ misc/
```

## Apertura de archivos

- **LabVIEW (`src/labview`)**: abre los `*.vi`/`*.ctl` en la versión de LabVIEW utilizada.
- **Proteus (`hardware/proteus`)**: abre `*.pdsprj`/`*.dsn` (indica versión 8.x si aplica).
- **Docs (`docs/`)**: reportes (`PDF/DOCX`), presentaciones (`PPTX`) e imágenes.
- **Datos (`data/raw/`)**: CSV/XLS(X)/TXT/MAT, etc.

## Git LFS

Este repo usa archivos binarios pesados; habilita LFS:

```bash
git lfs install
git lfs track "*.vi" "*.ctl" "*.llb" "*.vit" "*.vim" "*.pdsprj" "*.dsn" "*.lyt" "*.hex" "*.pdf" "*.docx" "*.doc" "*.pptx" "*.ppt" "*.png" "*.jpg" "*.jpeg" "*.gif" "*.bmp" "*.tif" "*.tiff" "*.mp4" "*.mov" "*.avi" "*.xlsx" "*.xls" "*.zip" "*.rar" "*.7z"
git add .gitattributes
```

## Licencia

Se configura **CC BY-NC-SA 4.0** (no comercial, compartir igual) para todo el repositorio.
Si prefieres otra combinación (MIT para código, CERN-OHL para hardware, CC BY para docs), dímelo y lo ajusto.

## Resumen detectado

- Total de archivos: **71**
- Tipos (top 10): .jpg: 28, .xlsx: 6, .txt: 5, .vi: 5, .docx: 5, .pdsbak: 4, .png: 4, .zip: 3, .db: 3, .pdsprj: 2
- Destinos: docs/images: 32, data/raw: 11, misc: 9, src/labview: 5, docs/reports: 5, archives: 3, hardware/proteus: 2, docs/presentations: 2, src/arduino: 2
