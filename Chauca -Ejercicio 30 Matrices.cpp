#include <iostream>
using namespace std;

int main () {
	
	float matriz[2][4];
	
		//ingreso de datos 
	
	for (int i=0 ; i<2; i++){
		for (int j=0 ; j<4 ; j++){
			cout<<"Matriz [" << i << "][" << j <<"]: "<<endl;
			cin >> matriz[i][j];
		}
	}
	
	int mayor = matriz[0][0];
	int filaMayor =0;
	int columnaMayor =0;
	
	for (int i=0 ; i<2; i++){
		for (int j=0 ; j<4 ; j++){
			if (matriz[i][j] > mayor){
				mayor = matriz[i][j];
				filaMayor = i;
				columnaMayor =j;
			}
		}
	}
	
    cout << "El numero mayor es: " << mayor << endl;
    cout << "Se encuentra en la fila: " << filaMayor + 1
         << " y columna: " << columnaMayor + 1 << endl;

    return 0;
}

