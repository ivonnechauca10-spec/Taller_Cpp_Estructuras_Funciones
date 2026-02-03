#include <iostream>
#include <string>
using namespace std;

struct Cliente {
	
	string nombre;
	int edad;
};

int main () {
	
	Cliente clientes[3];
	
	for(int i=0; i<3 ; i++){
		cout<<"Cliente "<< i+1 <<": "<<endl;
		
		cout<<"Nombre: "<< endl;
		cin >> clientes[i].nombre;
		
		cout<<"Edad: "<<endl;
		cin >> clientes[i].edad;
	}
	
	cout<<"Clientes mayores de 18 anios "<<endl;
	
	for(int i=0; i<3 ; i++){
		if (clientes[i].edad >=18){
			cout<<"Nombre :"<< clientes[i].nombre<<endl;
			cout<<"Edad: "<< clientes[i].edad<<endl;
		}
	}
	
	return 0;
}

	

