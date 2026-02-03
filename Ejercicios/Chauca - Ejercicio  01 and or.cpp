#include <iostream>
using namespace std;

int main () {
	
	int numero;
	
	cout<<"Ingrese un numero entero :"<<endl;
	cin >> numero;
	
	if (numero >=10 && numero <=50){
		cout<<"Numero permitido dentro del rango"<<endl;
	}
	else {
		cout<<"Numero fuera del rango permitido (10-50)"<<endl;
	}
	
	return 0;
	

	
}
