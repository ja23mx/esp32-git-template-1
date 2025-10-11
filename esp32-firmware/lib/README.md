# Librerías Personalizadas

Esta carpeta está destinada para librerías personalizadas del proyecto.

## Estructura recomendada

```
lib/
├── MiLibreria/
│   ├── src/
│   │   ├── MiLibreria.cpp
│   │   └── MiLibreria.h
│   └── library.json
└── README.md
```

## Ejemplo de uso

Para crear una librería personalizada:

1. Crear carpeta con el nombre de la librería
2. Agregar archivos `.h` y `.cpp`
3. Opcional: crear `library.json` para metadatos

Las librerías en esta carpeta son automáticamente incluidas por PlatformIO.