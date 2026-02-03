#include <iostream>
#include <vector>
using namespace std;

int main () {
	
	vector<float > valores(8);
	
	for (int i=0 ; i<8 ; i++){
		cout<<"Valor "<< i+1 <<": "<<endl;
		cin >> valores[i];
	}
	
	// valor maximo
	float valorMaximo = valores[0];
	for (int i=0 ; i<8 ; i++){
		if(valores[i] > valorMaximo){
			valorMaximo = valores[i];
		}
	}
	
	float valorMinimo = valores[0];
	for (int i=0 ; i<8 ; i++){
		if(valores[i] < valorMinimo){
			valorMinimo = valores[i];
		}
	}
	
	float rango = valorMaximo -valorMinimo;
	
	cout<<"El valor maximo es :"<< valorMaximo <<endl;
	cout<<"El valor minimo es:"<< valorMinimo <<endl;
	cout<<"El rango es:"<< rango <<endl;
	return 0;
	
}
