#include <iostream>
using namespace std;

int main () {
	
	int numero;
	int dentro =0;
	int fuera=0;
	
	for (int i=0; i<15; i++){
		cout<<"Ingres el numero "<< i+1 << ":"<<endl;
		cin >> numero;
		
		if (numero >=20 && numero <=80){
			dentro ++;
		}
		else {
			fuera ++;
		}
	
	}
	
	cout<<"Los numeros dentro del rango son :"<< dentro<<endl;
	cout<<"Los numero fuera del rando son: "<< fuera <<endl;
	
	return 0;
}

	
	
	


