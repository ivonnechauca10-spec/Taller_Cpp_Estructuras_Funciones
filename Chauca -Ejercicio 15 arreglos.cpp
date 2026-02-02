#include <iostream>
using namespace std;

int main() {
	
    int numeros[15];
    int sumaPositivos = 0, sumaNegativos = 0;
    int contPositivos = 0, contNegativos = 0;

    // Ingreso de datos
    for (int i = 0; i < 15; i++) {
        cout << "Ingrese el numero " << i + 1 << ": "<<endl;
        cin >> numeros[i];

        if (numeros[i] > 0) {
            sumaPositivos += numeros[i];
            contPositivos++;
            
        } else if (numeros[i] < 0) {
            sumaNegativos += numeros[i];
            contNegativos++;
        }
    }
    
    // Contador positivo

    if (contPositivos > 0) {
        cout << "Promedio de numeros positivos: "
             << (float)sumaPositivos / contPositivos << endl;
             
    } else {
        cout << "No se ingresaron numeros positivos." << endl;
    }
    
    
    //Contador negativo

    if (contNegativos > 0) {
        cout << "Promedio de numeros negativos: "
             << (float)sumaNegativos / contNegativos << endl;
    } else {
        cout << "No se ingresaron numeros negativos." << endl;
    }

    return 0;
}

    
