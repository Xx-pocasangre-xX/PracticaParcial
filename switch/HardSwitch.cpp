/*
 * ============================================================
 *  CONDICIONALES - switch
 *  Ejercicio 5 (Intermedio): Día de la semana
 * ============================================================
 *  Entrada : número del 1 al 7
 *  Salida  : nombre del día o "Número fuera de rango"
 * ============================================================
 */

#include <iostream>
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    int dia;

    cout << "=== Día de la semana ===\n";
    cout << "Ingresa un número del 1 al 7: ";
    cin >> dia;

    // Se valida el rango con if ANTES de entrar al switch
    if (dia < 1 || dia > 7) {
        cout << "Número fuera de rango\n";
    } else {
        switch (dia) {
            case 1: cout << "Lunes\n";     break;
            case 2: cout << "Martes\n";    break;
            case 3: cout << "Miércoles\n"; break;
            case 4: cout << "Jueves\n";    break;
            case 5: cout << "Viernes\n";   break;
            case 6: cout << "Sábado\n";    break;
            case 7: cout << "Domingo\n";   break;
        }
    }

    return 0;
}