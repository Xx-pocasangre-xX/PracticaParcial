/*
 * ============================================================
 *  ESTRUCTURAS DE DATOS - Arrays estáticos
 *  Ejercicio 14 (Intermedio): Buscar el mayor y su posición
 * ============================================================
 *  Entrada : array de 10 enteros
 *  Salida  : valor máximo e índice donde se encuentra
 * ============================================================
 */

#include <iostream>
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    const int TAMANO = 10;
    int numeros[TAMANO];
    int indiceMayor = 0; // Guarda el índice del mayor encontrado hasta ahora

    cout << "=== Buscar el mayor ===\n";
    cout << "Ingresa " << TAMANO << " números:\n";

    for (int i = 0; i < TAMANO; i++) {
        cout << "Número [" << i << "]: ";
        cin >> numeros[i];
    }

    // Recorrer desde i=1 comparando cada elemento contra el mayor registrado
    for (int i = 1; i < TAMANO; i++) {
        if (numeros[i] > numeros[indiceMayor]) {
            // Actualizar índice si encontramos un valor mayor al actual
            indiceMayor = i;
        }
    }

    cout << "Valor máximo: " << numeros[indiceMayor] << "\n";
    cout << "En el índice: " << indiceMayor           << "\n";

    return 0;
}