#include <iostream>
#include <vector>
using namespace std;

int main () {
	
	vector <int > numeros(10);
	
	// ingreso de datos 
	for (int i=0 ; i<10 ; i++){
		cout<<"Ingrese el numero "<< i+1 <<": "<<endl;
		cin >> numeros[i];
	}
	
	// rango
	int enRango =0;
	int fueraRango =0;
	
	for (int i=0 ; i<10 ; i++){
		if(numeros[i] >=20 && numeros[i] <=80){
			enRango ++;
		}
		else {
			fueraRango ++;
		}
	}
	
	// porcentaje 
	
	int porcentajeEn = (enRango *100)/10;
	int porcentajeFuera = (fueraRango *100)/10;
	
	cout<<"Numeros dentro del rango (20-80): "<< enRango<<endl;
	cout<<"Numeros fuera del rango :"<<fueraRango <<endl;
	cout<<"Porcentaje en rango :"<< porcentajeEn << "%"<<endl;
	cout<<"Porcentaje fuera de rango "<< porcentajeFuera << "%"<<endl;
	
	return 0;
}

		
		
