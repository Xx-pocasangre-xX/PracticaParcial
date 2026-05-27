/*
 * ============================================================
 *  CICLOS - do-while
 *  Ejercicio 11 (Intermedio): Validar contraseña
 * ============================================================
 *  Entrada : intentos del usuario hasta ingresar la clave correcta
 *  Salida  : "Acceso concedido" al acertar
 * ============================================================
 */

#include <iostream>
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    const int CLAVE_CORRECTA = 1234; // Clave fija para comparar
    int clave_ingresada;

    cout << "=== Validar contraseña (do-while) ===\n";

    // do-while se ejecuta AL MENOS UNA VEZ antes de verificar la condición
    // Ideal cuando se necesita pedir el dato antes de poder evaluarlo
    do {
        cout << "Ingresa la clave: ";
        cin >> clave_ingresada;

        if (clave_ingresada != CLAVE_CORRECTA) {
            cout << "Clave incorrecta. Intenta de nuevo.\n";
        }

    } while (clave_ingresada != CLAVE_CORRECTA);
    // El ciclo continúa mientras la clave ingresada sea incorrecta

    cout << "Acceso concedido\n";

    return 0;
}