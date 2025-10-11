# Changelog

Todos los cambios notables de este proyecto serán documentados en este archivo.

El formato está basado en [Keep a Changelog](https://keepachangelog.com/), y este proyecto adhiere a [Semantic Versioning](https://semver.org/).

---

## Unreleased

### Por Hacer

- Implementar funcionalidad WiFi
- Sistema de logging
- Configuración OTA (Over-The-Air updates)
- Interfaz web de configuración
- Sistema de persistencia de configuración (SPIFFS/LittleFS)

---

## 0.0.1 - 2025-01-11

### ✨ Añadido

- Estructura inicial del proyecto
- Sistema de carpetas organizado por función
- Configuración base de PlatformIO para ESP32
- Sistema de versionado semántico
- Documentación completa del proyecto:
  - `README.md` principal con guía de uso
  - Guía de flasheo (`COMO-FLASHEAR.md`)
  - Template para ejemplos (`/examples/`)
  - Documentación de estructura de carpetas
  - Sistema de gestión de binarios por versión
  - Convención de nomenclatura para binarios compilados
- `.gitignore` configurado para:
  - Archivos de compilación PlatformIO
  - Binarios (`.bin`, `.elf`, `.hex`)
  - Archivos temporales del sistema
  - Carpeta de binarios de desarrollo (`dev-test/`)
  - Carpeta `/examples/` para proyectos de prueba
  - Carpeta `/docs/` con separación fuentes/publicados
  - Sistema de enlaces a documentos editables (Drive/OneDrive)

### 🔧 Configuración

- Placa: ESP32 Dev Module
- Framework: Arduino
- Frecuencia CPU: 240MHz
- Velocidad Upload: 921600 baud
- Velocidad Monitor: 115200 baud
- Partición: Default 4MB with spiffs

---

## 📚 Estructura de Carpetas

```plaintext
/docs/                  - Documentación usuario final
/esp32-bin-files/       - Binarios compilados por versión
/examples/              - Proyectos PlatformIO de prueba
/esp32-firmware/        - Código fuente principal
```

---

## 📝 Documentación

- Manual de usuario (pendiente en Drive)
- Ficha técnica (pendiente en Drive)
- Guía técnica para desarrolladores
- Sistema de ejemplos documentados

---

## 🔄 Workflow

- Convención de commits ([Conventional Commits](https://www.conventionalcommits.org/))
- Protección de rama `main` (requiere Pull Request)
- Sistema de releases con GitHub
- Workflow de desarrollo con feature branches

---

## 🛠️ Tipos de Cambios

- ✨ **Añadido (Added):** Nuevas funcionalidades
- 🔧 **Cambiado (Changed):** Cambios en funcionalidad existente
- ⚠️ **Deprecado (Deprecated):** Funcionalidad que será removida
- 🗑️ **Removido (Removed):** Funcionalidad eliminada
- 🐛 **Corregido (Fixed):** Corrección de bugs
- 🔒 **Seguridad (Security):** Vulnerabilidades corregidas

---

## Enlaces de Comparación

Mantenido por: [@ja23mx](https://github.com/ja23mx)

Última actualización: 2025-10-11