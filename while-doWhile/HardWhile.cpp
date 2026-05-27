/*
 * ============================================================
 *  CICLOS - while
 *  Ejercicio 12 (Combinado): Estadísticas de notas
 * ============================================================
 *  Entrada : notas ingresadas una a una; se termina con -1 (centinela)
 *  Salida  : promedio, nota máxima y nota mínima
 * ============================================================
 */

#include <iostream>
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    int nota;
    int suma     = 0;
    int cantidad = 0;
    int maximo   = -1;  // Se actualizará con la primera nota válida
    int minimo   = 101; // Se actualizará con la primera nota válida

    cout << "=== Estadísticas de notas ===\n";
    cout << "Ingresa notas (escribe -1 para terminar):\n";

    cin >> nota; // Primera lectura antes de entrar al ciclo

    // El ciclo se repite mientras la nota no sea el valor centinela -1
    while (nota != -1) {
        suma += nota; // Acumular para calcular el promedio al final
        cantidad++;

        // Actualizar el máximo si la nota actual es mayor al registrado
        if (nota > maximo) {
            maximo = nota;
        }
        // Actualizar el mínimo si la nota actual es menor al registrado
        if (nota < minimo) {
            minimo = nota;
        }

        cin >> nota; // Leer la siguiente nota al final de cada iteración
    }

    if (cantidad == 0) {
        cout << "No ingresaste ninguna nota.\n";
    } else {
        // Castear suma a double para obtener el promedio con decimales
        double promedio = (double)suma / cantidad;
        cout << "Promedio: " << promedio << "\n";
        cout << "Máximo  : " << maximo   << "\n";
        cout << "Mínimo  : " << minimo   << "\n";
    }

    return 0;
}