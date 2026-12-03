# Sistema Proyecto – Actividad 5: Modelado de Datos con struct y Punteros (LPR 2026)

Modelado de una entidad de hardware/sensor mediante un `struct` de C++. Los datos se cargan en una función que recibe la dirección de la estructura y accede a sus miembros usando el operador flecha (`->`).

**E.E.S.T. N.° 1 "Eduardo Ader" – Vicente López** · Laboratorio de Programación 5° 3° · Prof. Mansilla Muñoz York Elías

## Estudiante

Santino Laudati – 5.º 3.ª

Cuenta de GitHub: [SantinoLaudati](https://github.com/SantinoLaudati)

## Modelo

```cpp
struct EntidadProyecto {
    int   id;
    char  nombre[50];
    float metrica;
};
void cargarDatos(EntidadProyecto* ptr);   // ptr->id, ptr->nombre, ptr->metrica
```

## Compilar y ejecutar

```powershell
g++ src/main.cpp -o src/sistemaproyecto.exe
.\src\sistemaproyecto.exe
```

## Ramas

- `main` – versiones estables
- `development` – desarrollo e integración previa a `main`

## Documentación

- [Informe APA v7](docs/InformeEEST1_LPR2026_ACT05_LaudatiSantino_v1.0.0.pdf)
- [Manual del programador (md)](docs/manuales/manual_programador_v1.0.0.md) · [pdf](docs/manuales/manual_programador_v1.0.0.pdf)

Licencia MIT (uso escolar) – ver [LICENSE](LICENSE).