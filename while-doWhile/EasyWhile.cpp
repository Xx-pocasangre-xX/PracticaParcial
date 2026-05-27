/*
 * ============================================================
 *  CICLOS - while
 *  Ejercicio 10 (Fácil): Contar hasta 10
 * ============================================================
 *  Entrada : ninguna
 *  Salida  : números del 1 al 10
 * ============================================================
 */

#include <iostream>
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    int contador = 1; // Inicializar el contador ANTES del ciclo

    cout << "=== Contar hasta 10 (while) ===\n";

    // while verifica la condición ANTES de ejecutar el cuerpo
    // Si el contador fuera > 10 desde el inicio, nunca entraría
    while (contador <= 10) {
        cout << contador << " ";
        contador++; // Incrementar para evitar un ciclo infinito
    }
    cout << "\n";

    return 0;
}