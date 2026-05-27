/*
 * ============================================================
 *  CICLOS - for
 *  Ejercicio 8 (Intermedio): Suma de 1 a N
 * ============================================================
 *  Entrada : N (entero positivo)
 *  Salida  : suma total acumulada (1 + 2 + ... + N)
 * ============================================================
 */

#include <iostream>
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    int N;
    int suma = 0; // Acumulador inicializado en 0 antes del ciclo

    cout << "=== Suma de 1 a N ===\n";
    cout << "Ingresa N: ";
    cin >> N;

    // En cada vuelta se agrega el valor de i al acumulador (suma += i)
    for (int i = 1; i <= N; i++) {
        suma += i; // Equivalente a: suma = suma + i
    }

    cout << "Suma de 1 a " << N << " = " << suma << "\n";

    return 0;
}