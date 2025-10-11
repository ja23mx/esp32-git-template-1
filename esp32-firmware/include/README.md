# Headers Globales

Esta carpeta contiene archivos de header (.h) que serán incluidos globalmente en el proyecto.

## Uso

Los archivos `.h` colocados aquí estarán disponibles para incluir desde cualquier archivo fuente del proyecto sin necesidad de especificar la ruta completa.

## Ejemplo

```cpp
// En src/main.cpp
#include "config.h"  // Si existe include/config.h
```