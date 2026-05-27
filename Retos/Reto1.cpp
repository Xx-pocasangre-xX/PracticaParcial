/*
 * ============================================================
 *  NIVEL AVANZADO - Reto 1: Estadísticas completas
 * ============================================================
 *  Lee 10 notas; muestra promedio, mayor, menor y cuántas
 *  aprobaron (nota >= 60).
 *  Combina: array + for + acumuladores + condicionales
 * ============================================================
 *  Entrada : 10 notas (0-100)
 *  Salida  : promedio, mayor, menor y cantidad de aprobados
 * ============================================================
 */

#include <iostream>
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    const int TOTAL = 10;
    int notas[TOTAL];
    int suma      = 0;
    int aprobados = 0;
    int mayor     = 0;
    int menor     = 100;

    cout << "=== Reto 1: Estadísticas completas ===\n";
    cout << "Ingresa " << TOTAL << " notas (0-100):\n";

    // Llenamos el array y calculamos todas las estadísticas en un solo recorrido
    for (int i = 0; i < TOTAL; i++) {
        cout << "Nota [" << i + 1 << "]: ";
        cin >> notas[i];

        suma += notas[i]; // Acumular para calcular el promedio

        // Contar cuántos aprobaron (nota >= 60)
        if (notas[i] >= 60) {
            aprobados++;
        }
        // Actualizar el mayor registrado hasta ahora
        if (notas[i] > mayor) {
            mayor = notas[i];
        }
        // Actualizar el menor registrado hasta ahora
        if (notas[i] < menor) {
            menor = notas[i];
        }
    }

    double promedio = (double)suma / TOTAL;

    cout << "Promedio  : " << promedio  << "\n";
    cout << "Mayor     : " << mayor     << "\n";
    cout << "Menor     : " << menor     << "\n";
    cout << "Aprobados : " << aprobados << " de " << TOTAL << "\n";

    return 0;
}