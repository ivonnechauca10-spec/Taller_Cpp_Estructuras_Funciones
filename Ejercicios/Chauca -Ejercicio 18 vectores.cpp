#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int main () {

    vector<int> valores(12);

    for (int i = 0; i < 12; i++) {
        cout << "Ingrese el valor " << i + 1 << ": "<<endl;
        cin >> valores[i];
    }

    int sumaPositivos = 0;
    int sumaNegativos = 0;   
    int valorAbsolutoTotal = 0;

    for (int i = 0; i < 12; i++) {
        if (valores[i] > 0) {
            sumaPositivos += valores[i];
        }
        if (valores[i] < 0) {
            sumaNegativos += valores[i];
        }

        valorAbsolutoTotal += abs(valores[i]);
    }

    cout << "La suma de los valores positivos es: " << sumaPositivos << endl;
    cout << "La suma de los valores negativos es: " << sumaNegativos << endl;
    cout << "La suma de los valores absolutos es: " << valorAbsolutoTotal << endl;

    return 0;
}

