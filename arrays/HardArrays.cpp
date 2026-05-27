/*
 * ============================================================
 *  ESTRUCTURAS DE DATOS - Arrays estáticos
 *  Ejercicio 15 (Avanzado): Contar pares e impares
 * ============================================================
 *  Entrada : array de N elementos (N lo elige el usuario)
 *  Salida  : conteo de números pares e impares
 * ============================================================
 */

#include <iostream>
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    int N;
    cout << "=== Contar pares e impares ===\n";
    cout << "Tamaño del array (máx. 100): ";
    cin >> N;

    int numeros[100]; // Array de tamaño fijo máximo 100
    int pares   = 0;
    int impares = 0;

    cout << "Ingresa " << N << " números:\n";
    for (int i = 0; i < N; i++) {
        cout << "Número [" << i << "]: ";
        cin >> numeros[i];
    }

    // Usa % 2 == 0 para detectar pares; cualquier otro residuo es impar
    for (int i = 0; i < N; i++) {
        if (numeros[i] % 2 == 0) {
            pares++;
        } else {
            impares++;
        }
    }

    cout << "Pares  : " << pares   << "\n";
    cout << "Impares: " << impares << "\n";

    return 0;
}