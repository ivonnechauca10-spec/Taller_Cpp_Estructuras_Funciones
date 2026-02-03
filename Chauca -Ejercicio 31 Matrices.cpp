#include <iostream>
using namespace std;

int main () {
	
	float valores[4][4];
	
		//ingreso de datos 
	
	for (int i=0 ; i<4; i++){
		for (int j=0 ; j<4 ; j++){
			cout<<"Ingrese el valor [" << i << "][" << j <<"]: "<<endl;
			cin >> valores[i][j];
		}
	}
	
	int contPositivos =0;
	int contNegativosIguales=0;
	
	for (int i=0 ; i<4; i++){
		for (int j=0 ; j<4 ; j++){
			if (valores[i][j] > 0){
				contPositivos ++;
			}
			else {
				contNegativosIguales ++;
			}
		}
	}
	cout<<"Los valores positivos son :"<< contPositivos <<endl;
	cout<<"Los valores negativos o igual a cero son :"<<contNegativosIguales<<endl;
	
	return 0;
}

