#include <iostream>
using namespace std;

int main() {
	
	int numeros[10];
	int suma =0;
	int positivos =0;
	int negativos=0;
	
	
	for (int i=0 ; i<10 ; i++){
		cout<<"Ingrese los numeros "<< i+1 << ": "<<endl;
		cin >> numeros[i] ;
		suma += numeros[i];
		
		if (numeros[i] > 0){
			positivos++;
		}
		else if (numeros[i] <0) {
			negativos ++;
			
		}
	}
	
	
	float promedio = suma / 10;
	float  porcentajePositivos = (positivos * 100 )/10;
	float  porcentajeNegativos = (negativos * 100)/10;
	
	cout<<"La suma es :"<< suma  <<endl;
	cout<<"El promedio es :"<< promedio <<endl;
	cout<<"El porcentaje de los nuemros positivos son :"<<positivos << endl;
	cout<<"El porcentaje de los nuemros negativos son :"<<negativos<< endl;
	
	return 0;
}

	
	
