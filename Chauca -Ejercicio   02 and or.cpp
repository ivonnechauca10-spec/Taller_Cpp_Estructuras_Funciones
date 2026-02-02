#include <iostream>
using namespace std;

int main () {
	
	int numero;
	
	cout<<"Ingrese un numero entero :"<<endl;
	cin >> numero;
	
	if (numero <10 || numero >50){
		cout<<"Advertencia numero fuera de rango permitido (10-50)."<<endl;
	}
	else {
		cout<<"Numero dentro del rango permitido"<<endl;
	}
	
	return 0;
}
