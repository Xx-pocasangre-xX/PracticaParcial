/*
 * ============================================================
 *  CONDICIONALES - switch
 *  Ejercicio 4 (Fácil): Menú de operaciones matemáticas
 * ============================================================
 *  Entrada : opción (1-3) + dos números
 *  Salida  : resultado de la operación o "Opción inválida"
 * ============================================================
 */

#include <iostream>
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    int opcion;
    double a, b;

    cout << "=== Menú de operaciones ===\n";
    cout << "1) Suma  2) Resta  3) Multiplicación\n";
    cout << "Elige una opción: ";
    cin >> opcion;
    cout << "Ingresa dos números: ";
    cin >> a >> b;

    switch (opcion) {
        case 1:
            cout << "Resultado: " << a + b << "\n";
            break;
        case 2:
            cout << "Resultado: " << a - b << "\n";
            break;
        case 3:
            cout << "Resultado: " << a * b << "\n";
            break;
        default:
            // Usa default para manejar cualquier opción fuera del rango válido
            cout << "Opción inválida\n";
            break;
    }

    return 0;
}