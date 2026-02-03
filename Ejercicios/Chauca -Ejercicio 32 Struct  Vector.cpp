#include <iostream>
#include <vector>
using namespace std;


struct Cliente {
	
	string nombre;
	int edad;
};

int main () {
	
	vector<Cliente>clientes;
	
	Cliente c;
	int tam;
	
	cout<<"Cuantos clientes va a registrar."<<endl;
	cin >> tam;
	
	for (int i=0 ; i<tam; i++){
		cout<<"Cliente:" << i+1 <<": "<<endl;
		
		cout<<"Nombre :"<< endl;
     	cin >> c.nombre;
	
    	cout<<"Edad:" <<endl;
	    cin >> c.edad;
	
	    clientes.push_back(c);

	}
	

	// mostrar 
	cout<<"Los clientes registrados son :"<<endl;
	for (int i=0 ; i<tam; i++){
		cout<<"Cliente:" << i+1 <<": "<<endl;
		
		cout<<"Nombre :"<< clientes[i].nombre<<endl;
		cout<<"Edad: "<< clientes[i].edad<<endl;
	}
}

