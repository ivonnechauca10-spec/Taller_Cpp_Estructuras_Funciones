#include <iostream>
#include <vector>
using namespace std;

int main() {
	
	vector < int > numeros(10);
	
	int suma =0 ; 
	float promedio ;
	int mayoresPromedio =0;
	
	//Ingreso de datos 
	for (int i=0 ; i<10 ; i++){
		cout<<"Numero "<< i+1 << ": "<<endl;
		cin >> numeros[i];
		suma += numeros[i];
	}
	
	//Promedio calculo 
	
	promedio = suma /10 ;
	
	// Contar numeros 
	
	for (int i=0 ; i<10 ; i++){
		if (numeros[i] > promedio){
			mayoresPromedio ++;
		}
	}
	
	cout<<"La suma total es :"<< suma <<endl;
	cout<<"El promedio total es :"<< promedio <<endl;
	cout<<"Cantidad de numeros por encima de el promedio :"<< mayoresPromedio<<endl;
	
	return 0;
}

	
	
