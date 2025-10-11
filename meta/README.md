# ESP32 Git Template 1

Template base para proyectos ESP32 con PlatformIO y control de versiones Git.

---

## 📋 Descripción

Plantilla de proyecto para desarrollo de firmware ESP32 usando framework Arduino, 
con estructura organizada para código fuente, documentación y distribución de binarios.

---

## 🔧 Hardware Requerido

- ESP32 (especificar modelo)
- Cable USB (datos, no solo carga)
- [Otros componentes según el proyecto]

---

## 📦 Estructura del Proyecto

```

/esp32-bin-files/          - Binarios compilados organizados por versión
    /dev-test/       - Binarios de prueba (NO se suben a Git)
    /v0.0.1/         - Firmware versión 0.0.1 listo para release
    COMO-FLASHEAR.md - Guía de instalación con esptool y como subir archivos .bin

/esp32-firmware/     - Código fuente del firmware (PlatformIO) 
    /bin-tools-py/   - Scripts y herramientas para gestionar binarios y configuraciones de builds
    /docs/           - Documentación técnica del código 
    /src/            - Código fuente principal 
    /include/        - Archivos de cabecera (.h) 
    /lib/            - Librerías personalizadas 
    /test/           - Pruebas unitarias 
    platformio.ini   - Configuración del proyecto PlatformIO

/examples            - Proyectos PlatformIO de prueba
    /ex-1-test-1     - Ejemplo 1: [Descripción pendiente]
    README.md        - Guía de uso de ejemplos

/docs/               - Documentación para usuario final 
    /fuentes/        - Enlaces a documentos editables (Drive/OneDrive) 
    /publicados/     - PDFs finales (solo en releases)

/meta/               - Archivos de configuración y documentación general
    CHANGELOG.md     - Historial de cambios del proyecto
    LICENSE          - Licencia del proyecto
    README.md        - Documentación general del proyecto

.gitignore           - Configuración de exclusión para Git

OPEN_WORKSPACE.txt   - Indicación para abrir workspace

```

---

## 🚀 Inicio Rápido

### Para Usuarios (Flashear firmware)

1. Descarga el binario de la [última release](https://github.com/ja23mx/esp32-git-template-1/releases).
2. Consulta [`esp32-bin-files/COMO-FLASHEAR.md`](../esp32-bin-files/COMO-FLASHEAR.md).
3. Sigue las instrucciones de instalación.

---

### Para Desarrolladores

#### Requisitos Previos

- [PlatformIO Core](https://platformio.org/) o PlatformIO IDE
- Git
- Visual Studio Code (recomendado)

#### Configuración del Entorno

```bash
# Clonar repositorio
git clone https://github.com/ja23mx/esp32-git-template-1.git
cd esp32-git-template-1

# Abrir proyecto principal en VS Code con PlatformIO
code esp32-firmware/workspace.code-workspace

# Compilar
cd esp32-firmware
pio run

# Subir a ESP32
pio run --target upload

# Monitor serial
pio device monitor
```

#### Trabajar con Ejemplos

```bash
# Navegar a un ejemplo
cd examples/ex-1-test-1

# Compilar y subir
pio run --target upload

# Ver documentación del ejemplo
cat README.md
```

---

## 📚 Documentación

- **Usuario Final**: Ver carpeta `/docs/publicados/`.
- **Desarrolladores**: Ver `/esp32-firmware/docs/`.
- **Ejemplos y Pruebas**: Ver `/examples/README.md`.
- **Edición de Documentos**: Ver `/docs/fuentes/enlaces-documentos.md`.
- **Archivos Meta**: Ver `/meta/README.md`, `/meta/CHANGELOG.md`, y `/meta/LICENSE`.

---

## 🏷️ Versionado

Este proyecto usa [Semantic Versioning](https://semver.org/):
- **MAJOR.MINOR.PATCH** (ej: `v1.0.0`)
- Ver [Releases](https://github.com/ja23mx/esp32-git-template-1/releases) para historial de versiones.

---

## 📝 Convención de Nomenclatura de Binarios

`esp32-[PROYECTO]-V[VERSION]-B-[BUILD]-T-[TIMESTAMP].bin`

Ejemplo: `esp32-TEMPLATE-V0.0.1-B-001-T-11-10-2025-014328HRS.bin`

Donde:

- **TEMPLATE**: Nombre corto del proyecto.
- **V0.0.1**: Versión semántica.
- **B-001**: Build número 1.
- **T-11-10-2025-014328HRS**: Timestamp de compilación (DD-MM-YYYY-HHMMSS).

---

## 🔄 Workflow de Desarrollo

### Desarrollo de Features

```bash
# Crear rama feature
git checkout -b feature/nombre-funcionalidad

# Hacer cambios y commits
git add .
git commit -m "feat: Descripción del cambio"

# Push de la rama
git push origin feature/nombre-funcionalidad
```

1. Abrir Pull Request en GitHub.
2. Esperar aprobación y hacer merge a `main`.

### Pruebas con Ejemplos

```bash
# Crear nuevo ejemplo para probar funcionalidad
cd examples
pio project init --board esp32dev -d ex-nombre-prueba

# Desarrollar y probar
cd ex-nombre-prueba
# ... programar ...
pio run --target upload
```

---

## 🤝 Contribución

1. Fork del proyecto.
2. Crear rama feature (`git checkout -b feature/nueva-funcionalidad`).
3. Commit cambios (`git commit -m 'feat: Agregar nueva funcionalidad'`).
4. Push a la rama (`git push origin feature/nueva-funcionalidad`).
5. Abrir Pull Request.

**Importante**: La rama `main` está protegida. Todos los cambios requieren Pull Request con aprobación.

### Commits Convencionales

Usar prefijos estándar:

- `feat:` - Nueva funcionalidad.
- `fix:` - Corrección de bugs.
- `docs:` - Cambios en documentación.
- `test:` - Agregar o modificar tests.
- `refactor:` - Refactorización de código.
- `style:` - Cambios de formato (no afectan funcionalidad).
- `chore:` - Tareas de mantenimiento.

---

## 📄 Licencia

[Especificar licencia - MIT, GPL, Apache, etc.]

---

## 👥 Autores

- **ja23mx** - *Desarrollo inicial* - [GitHub](https://github.com/ja23mx)

---

## 📅 Historial

- **2025-10-11**: Creación del template inicial.

---

## 📞 Contacto

[Agregar información de contacto o método de soporte]