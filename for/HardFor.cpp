/*
 * ============================================================
 *  CICLOS - for
 *  Ejercicio 9 (Avanzado): Triángulo de asteriscos
 * ============================================================
 *  Entrada : altura N
 *  Salida  : triángulo alineado a la izquierda
 *  Ejemplo para N=4:
 *    *
 *    **
 *    ***
 *    ****
 * ============================================================
 */

#include <iostream>
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    int N;

    cout << "=== Triángulo de asteriscos ===\n";
    cout << "Ingresa la altura: ";
    cin >> N;

    // Ciclo externo: controla el número de filas (de 1 a N)
    for (int i = 1; i <= N; i++) {
        // Ciclo interno: imprime tantos * como indica la fila actual
        // Anida dos for: el externo para filas, el interno para columnas
        for (int col = 1; col <= i; col++) {
            cout << "*";
        }
        // Salto de línea al terminar cada fila
        cout << "\n";
    }

    return 0;
}