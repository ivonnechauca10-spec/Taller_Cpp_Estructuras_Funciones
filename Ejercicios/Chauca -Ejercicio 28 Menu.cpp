#include <iostream>
using namespace std;

int main () {

    int opcion;
    int numeros[10];

    int suma;
    float promedio;
    int mayor, menor;
    int conPositivos, conNegativos;

    do {
        cout << "----- MENU DE OPCIONES -----"<< endl;
        cout << "1). Ingresar 10 numeros en un arreglo."<<endl;
        cout << "2). Mostrar el promedio"<<endl;
        cout << "3). Mostrar el mayor y el menor"<<endl;
        cout << "4). Contar numeros positivos y negativos"<<endl;
        cout << "5). Salir"<<endl;
        cout << "Elija una opcion: "<<endl;
        cin >> opcion;

        switch (opcion) {

            case 1:
                for (int i = 0; i < 10; i++) {
                    cout << "Numero " << i + 1 << ": "<<endl;
                    cin >> numeros[i];
                }
                break;

            case 2:
                suma = 0;
                for (int i = 0; i < 10; i++) {
                    suma += numeros[i];
                }
                promedio = suma / 10.0;
                cout << "El promedio es: " << promedio << endl;
                break;

            case 3:
                mayor = numeros[0];
                menor = numeros[0];

                for (int i = 0; i < 10; i++) {
                    if (numeros[i] > mayor) {
                        mayor = numeros[i];
                    }
                    if (numeros[i] < menor) {
                        menor = numeros[i];
                    }
                }
                cout << "El mayor numero es: " << mayor << endl;
                cout << "El menor numero es: " << menor << endl;
                break;

            case 4:
                conPositivos = 0;
                conNegativos = 0;

                for (int i = 0; i < 10; i++) {
                    if (numeros[i] > 0) {
                        conPositivos++;
                    } else if (numeros[i] < 0) {
                        conNegativos++;
                    }
                }
                cout << "Cantidad de positivos: " << conPositivos << endl;
                cout << "Cantidad de negativos: " << conNegativos << endl;
                break;

            case 5:
                cout << "Saliendo del programa..." << endl;
                break;

            default:
                cout << "Opcion invalida" << endl;
        }

    } while (opcion != 5);

    return 0;
}

