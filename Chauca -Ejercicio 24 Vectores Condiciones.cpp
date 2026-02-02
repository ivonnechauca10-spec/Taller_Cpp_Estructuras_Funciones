#include <iostream>
#include <vector>
using namespace std;

int main () {
	
	vector <float > sueldos(10);
	float sumaSueldos =0;
		
	// ingreso de datos 
	for (int i=0 ; i<10 ; i++){
		cout<<"Ingrese el sueldo "<< i+1 <<": "<<endl;
		cin >> sueldos[i];
		sumaSueldos+= sueldos[i];
	}
	
	float sueldoPromedio = sumaSueldos/10;
	
	int  mayores =0;
	int  menores =0;
	
	for (int i=0 ; i<10 ; i++){
		if (sueldos[i] > sueldoPromedio){
			mayores ++;
		}
		else {
			menores ++;
		}
	}
	
	cout<<"El promedio es :"<< sueldoPromedio <<endl;
	cout<<"El sueldo mayor es :"<< mayores <<endl;
	cout<<"El sueldo menor es :"<< menores <<endl;
	
	return 0;
}

	
