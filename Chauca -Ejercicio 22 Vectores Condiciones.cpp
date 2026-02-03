#include <iostream>
#include <vector>
using namespace std;

int main () {
	
	vector <int > valores(15);
	
	// ingreso de datos 
	for (int i=0 ; i<15 ; i++){
		cout<<"Ingrese el valor "<< i+1 <<": "<<endl;
		cin >> valores[i];
	}
	
	// Multiplos 
	
	int multiplos3=0;
	int multiplos5=0;
	int multiplosAmbos=0;
	
	for (int i=0 ; i<15 ; i++){
		if(valores[i] %3 == 0){
			multiplos3 ++;
		}
		if (valores[i] %5 == 0){
			multiplos5 ++;
		
		}
		if (valores[i] >=3 && valores[i] <=5){
			multiplosAmbos ++;
		}
	}
	
	cout<<"Los multiplos de 3 son :"<< multiplos3 <<endl;
	cout<<"Los multiplos de 5 son ; " << multiplos5 <<endl;
	cout<<"Los multiplos de ambos son :"<< multiplosAmbos<<endl;
	
	return 0;
}

