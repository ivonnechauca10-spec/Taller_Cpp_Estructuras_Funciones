#include <iostream>
#include <vector>
using namespace std;

int main () {

    vector<float> notas(10);
    float suma = 0;

    // ingreso de notas
    for (int i = 0; i < 10; i++) {
        cout << "Ingrese la nota " << i + 1 << ": "<<endl;
        cin >> notas[i];
        suma += notas[i];
    }

    float promedio = suma / 10;

    float mayor = notas[0];
    float menor = notas[0];
    int aprueban = 0;
    int reprueban = 0;

    for (int i = 0; i < 10; i++) {
        if (notas[i] > mayor) {
            mayor = notas[i];
        }
        if (notas[i] < menor) {
            menor = notas[i];
        }
        if (notas[i] >= 7) {
            aprueban++;
        } else {
            reprueban++;
        }
    }

    float porcAprueban = (aprueban * 100.0) / 10;
    float porcReprueban = (reprueban * 100.0) / 10;

    cout << "-- RESUMEN FINAL ---"<<endl;
    cout << "Promedio general: " << promedio << endl;
    cout << "Nota mas alta: " << mayor << endl;
    cout << "Nota mas baja: " << menor << endl;
    cout << "Porcentaje de aprobados: " << porcAprueban << "%" << endl;
    cout << "Porcentaje de reprobados: " << porcReprueban << "%" << endl;

    return 0;
}

	
	
