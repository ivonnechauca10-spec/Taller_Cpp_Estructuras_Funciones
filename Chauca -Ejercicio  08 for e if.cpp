#include <iostream>
using namespace std;

int main () {
	
	int numero;
	
	int positivos =0 , negativos =0 , ceros =0; 
	
	for (int i=0 ; i<10 ; i++){
		cout<<" Ingrese el numero "<< i+1 <<": "<<endl;
		cin >> numero;
		
		if ( numero > 0){
			positivos++;
		}
		else if (numero<0){
			negativos++;
		}
		else {
			ceros++;
		}
	}
	
	cout<<"La cantidad de numeros positivos son :"<< positivos<<endl;
	cout<<"La cantidad de nuemros negativos son :"<< negativos <<endl;
	cout<<"La cantidad de ceros son :"<< ceros <<endl;
	
	return 0;
}

	
			
