#include <iostream>
using namespace std;

int main () {
	
	int numero ;
	int suma =0;
	
	cout<<"Ingrese un numero entero positivo: "<<endl;
	cin >> numero ;
	
	for (int i=1 ; i<=10 ; i++){
		int resultado = numero * i;
		cout<< numero << "x" << i << "=" <<resultado <<endl;
		suma += resultado;
	}
	
	cout<<"La suma de los resultados es: "<< suma <<endl;
	return 0;
}

