/*
 * ============================================================
 *  CICLOS - for
 *  Ejercicio 7 (Fácil): Tabla de multiplicar del 5
 * ============================================================
 *  Entrada : ninguna
 *  Salida  : 10 líneas (5×1 hasta 5×10)
 * ============================================================
 */

#include <iostream>
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    cout << "=== Tabla del 5 ===\n";

    // for (int i=1; i<=10; i++) recorre del 1 al 10 inclusive
    for (int i = 1; i <= 10; i++) {
        cout << "5 x " << i << " = " << 5 * i << "\n";
    }

    return 0;
}