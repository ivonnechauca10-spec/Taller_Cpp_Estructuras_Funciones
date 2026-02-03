#include <iostream>
#include <vector>
using namespace std;

int main () {
	
	vector <int > edades(10);
	
	// ingrese da datos 
	for (int i=0 ; i<10; i++){
		cout<<"Edades "<< i+1 <<": "<<endl;
		cin >> edades[i];
	}
	
	int suma =0;
	for (int i=0 ; i<10; i++){
		suma += edades[i];
	}
	
	int promedio = suma /10;
	
	int mayores =0;
	int menoresIguales =0;
	
	for (int i=0 ; i<10; i++){
		if(edades[i] > promedio){
			mayores ++;
		}
		else {
			menoresIguales ++;
		}
	}
	
	cout<<"El promedio es:"<< promedio <<endl;
	cout<<"Las edades mayores son :"<< mayores <<endl;
	cout<<"Las edades menores son :"<< menoresIguales <<endl;
	return 0;

		
	}
	
