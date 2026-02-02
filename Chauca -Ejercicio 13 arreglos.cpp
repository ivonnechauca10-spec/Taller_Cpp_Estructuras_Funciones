#include <iostream>
using namespace std;

int main() {
	
	int numeros[12];
	
	int sumaPares =0;
	int sumaImpares  =0;
	
	for (int i=0 ; i<12 ; i++){
		cout<<"Ingrese los numeros "<< i+1 <<": "<<endl;
		cin >> numeros[i];
	}
	
	// calculos suma 
	for (int i=0 ; i<12 ; i++){
		if (numeros[i] %2 ==0){
		    sumaPares += numeros[i];
	   }
	    else {
	    	sumaImpares += numeros[i];
	   }
    }
    
    cout<<"La suma de los numeros pares son : "<< sumaPares <<endl;
    cout<<"La suma de los nuemros impares son :"<< sumaImpares <<endl;
    
    
     if (sumaPares > sumaImpares) {
        cout << "La suma de los numeros pares es mayor." << endl;
        
    } else if (sumaImpares > sumaPares) {
        cout << "La suma de los numeros impares es mayor." << endl;
        
    } else {
        cout << "Ambas sumas son iguales." << endl;
    }

    return 0;
}


	
	


