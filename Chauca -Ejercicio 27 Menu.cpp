#include <iostream>
using namespace std;

int main () {
	
	int opcion ;
	int numero =0 ;
	
	do {
		cout<<"-----MENU DE OPCIONES----- "<<endl;
		cout<<" 1). Ingresar un numero."<<endl;
		cout<<" 2). Verificar si el numero esta en el rango (1-100)."<<endl;
		cout<<" 3). Verificar si el numero es par o impar ."<<endl;
		cout<<" 4). Salir ."<<endl;
		cout<<"Elija una opcion :"<<endl;
		cin >> opcion ;
		
		switch (opcion ){
			
			case 1:
				cout<<"Ingrese un numero:"<<endl;
				cin >> numero;
				break;
			
			case 2:
				if(numero >=1 && numero <=100){
					cout<<"Dentro del rango permitido (1-100)."<<endl;
				}
				else {
					cout<<"Fuera del rango permitido."<<endl;
				}
				break;
			
				
			case 3:
				if (numero %2==  0){
					cout<<"El numero es par."<<endl;
				}
				else {
					cout<<"El numero es impar."<<endl;
				}
				break;
				
				
			case 4:
				cout<<"Saliendo del programa "<<endl;
				break;
				
			default :
				cout<<"Opcion invalida "<<endl;
		
		}
	} while (opcion !=4);
	
	return 0;
}

	
		
			
			
			
