#include <iostream>
using namespace std;

int main () {
	
	int opcion ;
	int numero1 =0 , numero2=0;
	
	do {
		cout<<"MENU DE OPCIONES "<<endl;
		cout<<" 1). Ingresar dos numeros ."<<endl;
		cout<<" 2). Mostrar suma y resta."<<endl;
		cout<<" 3). Mostrar el mayor de los 2 numeros ."<<endl;
		cout<<" 4). Salir ."<<endl;
		cout<<"Elija una opcion :"<<endl;
		cin >> opcion ;
		
		switch (opcion ){
			
			case 1:
				cout<<"Ingrese el primer numero:"<<endl;
				cin >> numero1;
				
				cout<<"Ingrese el segundo numero :"<<endl;
				cin >> numero2;
				break;
			
			case 2:
				cout<<"La suma es :"<< numero1 + numero2 <<endl;
				cout<<"La resta es :"<< numero1 - numero2 <<endl;
				break;
				
			case 3:
				if (numero1 >numero2){
					cout<<"El mayor es: "<<numero1<<endl;
				}
				else if (numero2 > numero1){
					cout<<"El mayor es: "<< numero2<<endl;
				}
				else {
					cout<<"Ambos son iguales"<<endl;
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

	
		
			
			
			
