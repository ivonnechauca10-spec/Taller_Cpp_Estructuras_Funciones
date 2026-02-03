#include <iostream>
using namespace std;

int main() {
	
	
    int sumaPares = 0;
    int sumaImpares = 0;

    for (int i = 1; i <= 100; i++) {
        cout << i << endl;

        if (i % 2 == 0) {
            sumaPares += i;
        } else {
            sumaImpares += i;
        }
    }

    cout << "Suma de numeros pares: " << sumaPares << endl;
    cout << "Suma de numeros impares: " << sumaImpares << endl;

    if (sumaPares > sumaImpares) {
        cout << "La suma de los numeros pares es mayor." << endl;
    } else if (sumaImpares > sumaPares) {
        cout << "La suma de los numeros impares es mayor." << endl;
    } else {
        cout << "Ambas sumas son iguales." << endl;
    }

    return 0;
}

