#include <iostream>
using namespace std;

int main () {
	
	float matriz[3][3];
	int sumaFila ;
	int sumaTotal = 0;
	
	//ingreso de datos 
	
	for (int i=0 ; i<3; i++){
		for (int j=0 ; j<3 ; j++){
			cout<<"Matriz [" << i << "][" << j <<"]: "<<endl;
			cin >> matriz[i][j];
		}
	}
	
	// suma de filas 
	

	for (int i=0 ; i<3; i++){
		sumaFila =0;
		
		for (int j=0 ; j<3 ; j++){
			sumaFila += matriz[i][j];
		}
		
		cout << "Suma de la fila " << i + 1 << ": " << sumaFila << endl;
        sumaTotal += sumaFila;
    }
		

	cout<<"La suma total es :"<<sumaTotal <<endl;
	
	return 0;
}

	
	
