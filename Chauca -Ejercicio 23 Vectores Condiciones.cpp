#include <iostream>
#include <vector>
using namespace std;

int main () {
	
	vector <float > precios(10);
	float subtotal =0;
	
	// ingreso de datos 
	for (int i=0 ; i<10 ; i++){
		cout<<"Ingrese el precio "<< i+1 <<": "<<endl;
		cin >> precios[i];
		subtotal += precios[i];
	}
	
	float IVA = subtotal * 0.12;
	
	float  total = subtotal +IVA;
	
	cout<< "El subtotal a pagar es :"<< subtotal <<endl;
	cout<<"El IVA es :"<< IVA<<endl;
	cout<<"El total a pagar es "<< total <<endl;
}
