#include <iostream>
using namespace std;

int main () {
	
	int contador =0 ; 
	int suma =0 ; 
	
	for (int i=2 ; i<=20; i+=2){
		cout<< i << endl;
		contador ++;
		suma += i;
	}
	
	cout<<"Los numeros mostrados son :"<< contador <<endl;
	cout<<"La suma total es: "<< suma <<endl;
	
	return 0;
}

