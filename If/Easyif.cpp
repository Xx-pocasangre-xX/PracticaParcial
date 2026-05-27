/*
 * ============================================================
 *  CONDICIONALES - if / else if
 *  Ejercicio 1 (Fácil): Validar edad
 * ============================================================
 *  Entrada : edad (int)
 *  Salida  : "Mayor" si edad >= 18, "Menor" en caso contrario
 * ============================================================
 */

#include <iostream>
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    int edad;

    cout << "=== Validar edad ===\n";
    cout << "Ingresa tu edad: ";
    cin >> edad;

    // Usa if (edad >= 18) para verificar si es mayor de edad
    if (edad >= 18) {
        // El usuario tiene 18 años o más → es mayor de edad
        cout << "Mayor\n";
    } else {
        // El usuario tiene menos de 18 → es menor de edad
        cout << "Menor\n";
    }

    return 0;
}