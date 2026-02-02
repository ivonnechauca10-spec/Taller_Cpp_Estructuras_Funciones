#include <iostream>
using namespace std;

int main() {

    float notas[10];
    float suma = 0;
    int aprobados = 0;
    int reprobados = 0;

    // Ingreso de datos
    
    for (int i = 0; i < 10; i++) {
        cout << "Ingrese la calificacion (0-10) del estudiante " << i + 1 << ": "<<endl;
        cin >> notas[i];
        suma += notas[i];

        if (notas[i] >= 7) {
            cout << "Aprueba" << endl;
            aprobados++;
            
        } else {
            cout << "Reprueba" << endl;
            reprobados++;
        }
    }

    float promedio = suma / 10;

    cout << "El promedio es: " << promedio << endl;
    cout << "Aprobados: " << aprobados << endl;
    cout << "Reprobados: " << reprobados << endl;

    return 0;
}

	
	
