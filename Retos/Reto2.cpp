/*
 * ============================================================
 *  NIVEL AVANZADO - Reto 2: Menú persistente
 * ============================================================
 *  Menú con switch que se repite hasta elegir "Salir".
 *  Opciones: suma, resta (1er - 2do), promedio de un array.
 *  Combina: do-while + switch + array
 * ============================================================
 *  Entrada : opción del menú repetidamente hasta elegir "Salir"
 *  Salida  : resultado según la opción elegida
 * ============================================================
 */

#include <iostream>
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    int opcion;
    const int MAX  = 5;
    int datos[MAX] = {10, 20, 30, 40, 50}; // Array de ejemplo predefinido

    cout << "=== Reto 2: Menú persistente ===\n";

    // do-while garantiza que el menú se muestra al menos una vez
    // El ciclo se repite hasta que el usuario elija la opción "Salir"
    do {
        cout << "\n1) Suma  2) Resta (1er-2do)  3) Promedio  4) Salir\n";
        cout << "Opción: ";
        cin >> opcion;

        switch (opcion) {
            case 1: {
                // Sumar todos los elementos del array con un for
                int suma = 0;
                for (int i = 0; i < MAX; i++) {
                    suma += datos[i];
                }
                cout << "Suma: " << suma << "\n";
                break;
            }
            case 2:
                // Restar el segundo elemento del primero
                cout << "Resta: " << datos[0] - datos[1] << "\n";
                break;
            case 3: {
                // Calcular el promedio de todos los elementos
                int suma = 0;
                for (int i = 0; i < MAX; i++) {
                    suma += datos[i];
                }
                cout << "Promedio: " << (double)suma / MAX << "\n";
                break;
            }
            case 4:
                cout << "Saliendo...\n";
                break;
            default:
                cout << "Opción inválida\n";
                break;
        }

    } while (opcion != 4); // El ciclo termina cuando el usuario elige "Salir"

    return 0;
}