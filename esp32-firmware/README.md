# ESP32 Firmware - PlatformIO Project

Este es el proyecto de firmware para ESP32 utilizando PlatformIO.

## Configuración del Proyecto

### Boards Soportadas
- `esp32dev` - ESP32 DevKit genérico
- `esp32-wroom-32` - ESP32 WROOM-32 específico
- `esp32s3dev` - ESP32-S3 DevKit

### Framework
- **Arduino Framework** para ESP32

## Estructura del Proyecto

```
esp32-firmware/
├── src/
│   └── main.cpp          # Código principal
├── include/              # Headers personalizados
├── lib/                  # Librerías locales
├── test/                 # Tests unitarios
└── platformio.ini        # Configuración del proyecto
```

## Comandos PlatformIO

### Compilar el proyecto
```bash
pio run
```

### Compilar para una board específica
```bash
pio run -e esp32dev
pio run -e esp32-wroom-32
pio run -e esp32s3dev
```

### Subir firmware
```bash
pio run --target upload
```

### Monitor serie
```bash
pio device monitor
```

### Limpiar build
```bash
pio run --target clean
```

## Instalación de Librerías

### Via platformio.ini
Agregar en la sección `lib_deps`:
```ini
lib_deps = 
    bblanchon/ArduinoJson@^6.21.3
    adafruit/Adafruit Sensor@^1.1.9
```

### Via comando
```bash
pio pkg install --library "bblanchon/ArduinoJson@^6.21.3"
```

## Solución de Problemas Comunes

### Error: #include <Arduino.h> no encontrado

**Causas posibles:**
1. Framework no especificado en `platformio.ini`
2. Board incorrecta o no compatible
3. Caché de PlatformIO corrupto
4. Instalación incompleta de la plataforma ESP32

**Soluciones:**
1. Verificar que `framework = arduino` esté en `platformio.ini`
2. Reinstalar la plataforma: `pio platform install espressif32`
3. Limpiar caché: `pio system prune`
4. Rebuild completo: `pio run --target clean` y luego `pio run`

### Error de compilación

**Verificar:**
- Sintaxis correcta en `platformio.ini`
- Board compatible con el código
- Librerías instaladas correctamente

## VSCode + PlatformIO

### Extensión requerida
- **PlatformIO IDE** para Visual Studio Code

### Archivos de configuración
El proyecto incluye configuración para:
- IntelliSense automático
- Debugging integrado
- Upload y monitor desde VSCode