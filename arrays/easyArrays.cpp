/*
 * ============================================================
 *  ESTRUCTURAS DE DATOS - Arrays estáticos
 *  Ejercicio 13 (Fácil): Suma de elementos
 * ============================================================
 *  Entrada : 5 números enteros
 *  Salida  : suma total del array
 * ============================================================
 */

#include <iostream>
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    const int TAMANO = 5;
    int numeros[TAMANO]; // Array de 5 enteros, índices del 0 al 4
    int suma = 0;

    cout << "=== Suma de elementos del array ===\n";
    cout << "Ingresa " << TAMANO << " números:\n";

    // Primer recorrido: llenar el array con los valores del usuario
    for (int i = 0; i < TAMANO; i++) {
        cout << "Número [" << i << "]: ";
        cin >> numeros[i];
    }

    // Segundo recorrido: recorrer el array con for y acumular la suma
    for (int i = 0; i < TAMANO; i++) {
        suma += numeros[i];
    }

    cout << "Suma total: " << suma << "\n";

    return 0;
}