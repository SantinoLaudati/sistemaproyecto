---
tipo: manual
kicker: Manual del Programador
titulo: Sistema Proyecto – Modelado con struct
subtitulo: Actividad 5 – Estructuras (struct), punteros y operador flecha
proyecto: sistemaproyecto
actividad: Actividad 5 – LPR 2026
version: v1.0.0
salida: manual_programador_v1.0.0.pdf
---

**Autor:** Santino Laudati – 5.º 3.ª · Cuenta de GitHub: [SantinoLaudati](https://github.com/SantinoLaudati)

# 1. Propósito del documento

Explica el diseño de la estructura `EntidadProyecto`, el pasaje por dirección con punteros y el uso del operador flecha (`->`) como base para modelar entidades del Proyecto Integrador Anual (P.I.A.).

# 2. Modelo de datos

```cpp
struct EntidadProyecto {
    int   id;
    char  nombre[50];
    float metrica;
};
```

| Miembro | Tipo | Descripción |
|---|---|---|
| `id` | `int` | Identificador numérico de la entidad o sensor |
| `nombre` | `char[50]` | Nombre o descripción (hasta 49 caracteres + `\0`) |
| `metrica` | `float` | Lectura o valor operativo decimal |

# 3. Referencia de funciones

- `void cargarDatos(EntidadProyecto* ptr)`: recibe `&miEntidad` desde `main()` y modifica los campos originales mediante `ptr->id`, `cin.ignore()`, `cin.getline(ptr->nombre, 50)` y `ptr->metrica`.
- El uso de `cin.ignore()` limpia el salto de línea `\n` remanente en el buffer tras leer `ptr->id`, evitando que `cin.getline()` sea omitido.

# 4. Compilación y flujo de ramas Git

```powershell
g++ src/main.cpp -o src/sistemaproyecto.exe
.\src\sistemaproyecto.exe
```

El repositorio utiliza las ramas `main` (estable) y `development` (desarrollo e integración).