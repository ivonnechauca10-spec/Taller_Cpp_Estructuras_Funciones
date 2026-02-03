#include <iostream>
#include <vector>
using namespace std;

int main () {
	
	vector <int > numeros(10);
	
	// ingreso datos 
	for (int i=0 ; i<10 ; i++){
		cout<<"Ingrese el numero "<< i+1 <<": "<< endl;
		cin >> numeros[i];
	
	}
	
	
	int sumaCuadrados =0;
	
	 for (int i = 0; i < 10; i++) {
	 	
        int cuadrado = numeros[i] * numeros[i];
        cout << "Cuadrado de " << numeros[i] << " = "
             << cuadrado << endl;
        sumaCuadrados += cuadrado;
    }

    // Promedio de los cuadrados
    int  promedio = sumaCuadrados / 10.0;

    cout << " Suma de los cuadrados: " << sumaCuadrados << endl;
    cout << "Promedio de los cuadrados: " << promedio << endl;

    return 0;
}
