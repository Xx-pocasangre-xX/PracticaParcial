/*
 * ============================================================
 *  CONDICIONALES - if / else if
 *  Ejercicio 2 (Intermedio): Calificación con letras
 * ============================================================
 *  Entrada : nota (0-100)
 *  Salida  : letra A, B, C, D o F
 * ============================================================
 */

#include <iostream>
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    int nota;

    cout << "=== Calificación por letra ===\n";
    cout << "Ingresa la nota (0-100): ";
    cin >> nota;

    // Se encadenan else if para cubrir todos los rangos posibles
    if (nota >= 90) {
        cout << "A\n";
    } else if (nota >= 80) {
        cout << "B\n";
    } else if (nota >= 70) {
        cout << "C\n";
    } else if (nota >= 60) {
        cout << "D\n";
    } else {
        // Cualquier nota menor a 60 es reprobado
        cout << "F\n";
    }

    return 0;
}