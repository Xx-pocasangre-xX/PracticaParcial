/*
 * ============================================================
 *  NIVEL AVANZADO - Reto 3: Búsqueda y posición
 * ============================================================
 *  Busca un número en un array de 10 elementos.
 *  Muestra TODAS las posiciones donde aparece, o "No encontrado".
 *  Combina: array + for + bandera bool + condicionales
 * ============================================================
 *  Entrada : array de 10 números + número a buscar
 *  Salida  : índices donde se encontró o "No encontrado"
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
    int buscar;
    bool encontrado = false; // Bandera: se pone true si hay al menos una coincidencia

    cout << "=== Reto 3: Búsqueda y posición ===\n";
    cout << "Ingresa " << TAMANO << " números:\n";

    for (int i = 0; i < TAMANO; i++) {
        cout << "Número [" << i << "]: ";
        cin >> numeros[i];
    }

    cout << "¿Qué número deseas buscar? ";
    cin >> buscar;

    // Recorrer todo el array comparando cada elemento con el valor buscado
    for (int i = 0; i < TAMANO; i++) {
        if (numeros[i] == buscar) {
            cout << "Encontrado en el índice: " << i << "\n";
            encontrado = true; // Marcar que se halló al menos una coincidencia
        }
    }

    // Si la bandera nunca cambió a true, el número no está en el array
    if (!encontrado) {
        cout << "No encontrado\n";
    }

    return 0;
}