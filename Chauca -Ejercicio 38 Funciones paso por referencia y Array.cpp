#include <iostream>
using namespace std;


void llenarArreglo(float ventas[], int tam) { 

    for (int i = 0; i < tam; i++) {
        cout << "Ingrese la venta " << i + 1 << ": "<<endl;
        cin >> ventas[i];
    }
}

// Función para calcular total, promedio y cuántas ventas están por encima del promedio
void calcularDatos(const float ventas[], int tam, float &total, float &promedio, int &mayoresPromedio) {
    total = 0;
    mayoresPromedio = 0;

    // Calcular total
    for (int i = 0; i < tam; i++) {
        total += ventas[i];
    }

    promedio = total / tam;

    // Contar ventas mayores al promedio
    for (int i = 0; i < tam; i++) {
        if (ventas[i] > promedio) {
            mayoresPromedio++;
        }
    }
}

int main() {
	
    int tam;
    cout << "¿Cuantas ventas desea ingresar? "<<endl;
    cin >> tam;

    float ventas[tam]; // arreglo de tamaño n

    // Llenar el arreglo
    llenarArreglo(ventas, tam);

    float total, promedio;
    int mayoresPromedio;

    // Calcular datos
    calcularDatos(ventas, tam, total, promedio, mayoresPromedio);

    // Mostrar resultados
    cout << "\nResultados:" << endl;
    cout << "Total de ventas: " << total << endl;
    cout << "Promedio de ventas: " << promedio << endl;
    cout << "Cantidad de ventas mayores al promedio: " << mayoresPromedio << endl;

    return 0;
}

