/*
  ====================================================================
  Materia: Laboratorio de Programacion (LPR) -- 5°
  E.E.S.T. N° 1 "Eduardo Ader" -- Vicente Lopez
  Archivo: src/main.cpp
  Actividad 5: Modelado de datos con Structs y Punteros
  Estudiante: Santino Laudati - 5to 3ra
  GitHub: SantinoLaudati
  ====================================================================
*/
#include <iostream>
#include <cstring>
using namespace std;

// 1. DEFINICION DE LA ESTRUCTURA (Modelo sugerido para el Proyecto Integrador Anual)
struct EntidadProyecto {
    int id;
    char nombre[50];
    float metrica; // Representa lecturas de sensores, consumo, avance, etc.
};

// Prototipo de funcion con pasaje por direccion mediante puntero
void cargarDatos(EntidadProyecto* ptr);

int main() {
    // Inicializacion de seguridad en la memoria Stack
    EntidadProyecto miEntidad = {0, "Vacio - Santino Laudati", 0.0f};

    cout << "=====================================================" << endl;
    cout << " MODELADO STRUCT - ESTUDIANTE:                       " << endl;
    cout << " Santino Laudati - 5to 3ra                           " << endl;
    cout << "=====================================================" << endl;

    // Invocacion enviando la direccion fisica de memoria con '&'
    cargarDatos(&miEntidad);

    cout << "\n=== DATOS VERIFICADOS EN LA MEMORIA RAM ===" << endl;
    cout << "ID Registrado:             " << miEntidad.id << endl;
    cout << "Nombre Registrado:         " << miEntidad.nombre << endl;
    cout << "Metrica Guardada:          " << miEntidad.metrica << endl;
    cout << "Direccion RAM Hexadecimal: " << &miEntidad << endl;
    cout << "Tamanio en RAM:            " << sizeof(miEntidad) << " bytes" << endl;
    cout << "=====================================================" << endl;

    return 0; // Codigo 0: Finalizacion exitosa
}

void cargarDatos(EntidadProyecto* ptr) {
    cout << "\n--- INGRESO DE DATOS MEDIANTE OPERADOR FLECHA ---" << endl;

    cout << "=> Ingrese el ID de la entidad (entero): ";
    cin >> ptr->id;

    // Limpieza del buffer obligatoria antes de cin.getline
    cin.ignore();

    cout << "=> Ingrese el Nombre o Descripcion: ";
    cin.getline(ptr->nombre, 50);

    cout << "=> Ingrese la Metrica de Operacion (decimal/float): ";
    cin >> ptr->metrica;
}