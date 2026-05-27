/*
 * ============================================================
 *  CONDICIONALES - if / else if
 *  Ejercicio 3 (Combinado): Par o impar + positivo/negativo
 * ============================================================
 *  Entrada : un número entero
 *  Salida  : "Par positivo", "Impar negativo", etc.
 * ============================================================
 */

#include <iostream>
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    int numero;

    cout << "=== Par/Impar y Positivo/Negativo ===\n";
    cout << "Ingresa un número: ";
    cin >> numero;

    // Se combinan dos condiciones con el operador &&
    // % 2 == 0  → par    |  % 2 != 0 → impar
    // > 0       → positivo  | < 0 → negativo | == 0 → cero
    if (numero > 0 && numero % 2 == 0) {
        cout << "Par positivo\n";
    } else if (numero > 0 && numero % 2 != 0) {
        cout << "Impar positivo\n";
    } else if (numero < 0 && numero % 2 == 0) {
        cout << "Par negativo\n";
    } else if (numero < 0 && numero % 2 != 0) {
        cout << "Impar negativo\n";
    } else {
        // El número es exactamente cero
        cout << "Cero\n";
    }

    return 0;
}