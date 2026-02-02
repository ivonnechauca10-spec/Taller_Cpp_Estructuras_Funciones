#include <iostream>
using namespace std;

int main() {
	
	int numeros[8];
	int mayor , menor ;

	for (int i=0 ; i<8 ; i++){
		cout<<"Ingrese los numeros " << i+1 <<": "<<endl;
		cin >> numeros[i];
	}
	
	mayor = numeros[0];
	menor = numeros[0];
	
	
	for (int i=0 ; i<8 ; i++){
		if (numeros[i] > mayor){
			mayor = numeros[i];
		}
		if (numeros[i] < menor ){
			menor = numeros[i];
		}
	}
	
	cout<<"El numero mayor es :"<<mayor <<endl;
	cout<<"El numero menor es :"<< menor <<endl;
	cout<<"La difernecia es :"<< (mayor - menor )<<endl;
	
	return 0;
		
}

