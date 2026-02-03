#include <iostream>
using namespace std;

// Función para llenar el arreglo
void llenarArreglo(int arr[], int tam) {
	
    for (int i = 0; i < tam; i++) {
        cout << "Ingrese el numero #" << i + 1 << ": "<<endl;
        cin >> arr[i];
    }
}

// Función para calcular el valor mayor
int calcularMayor(int arr[], int tam) {
	
    int mayor = arr[0];
    for (int i = 1; i < tam; i++) {
        if (arr[i] > mayor)
            mayor = arr[i];
    }
    return mayor;
}

// Función para calcular el valor menor
int calcularMenor(int arr[], int tam) {
    int menor = arr[0];
    for (int i = 1; i < tam; i++) {
        if (arr[i] < menor)
            menor = arr[i];
    }
    return menor;
}

// Función para contar positivos, negativos y ceros
void contarPosNegCeros(int arr[], int tam, int &positivos, int &negativos, int &ceros) {
    positivos = 0;
    negativos = 0;
    ceros = 0;

    for (int i = 0; i < tam; i++) {
        if (arr[i] > 0)
            positivos++;
        else if (arr[i] < 0)
            negativos++;
        else
            ceros++;
    }
}

int main() {
	
    int tam;
    cout << "¿Cuantos numeros desea ingresar? "<<endl;
    cin >> tam;

    int numeros[tam]; // arreglo de tamaño n

    // Llenar el arreglo
    llenarArreglo(numeros, tam);

    // Calcular mayor y menor
    int mayor = calcularMayor(numeros, tam);
    int menor = calcularMenor(numeros, tam);

    // Contar positivos, negativos y ceros
    int positivos, negativos, ceros;
    contarPosNegCeros(numeros, tam, positivos, negativos, ceros);

    // Mostrar resultados
    cout << " Resultados:" << endl;
    cout << "El numero mayor es: " << mayor << endl;
    cout << "El numero menor es: " << menor << endl;
    cout << "Cantidad de positivos: " << positivos << endl;
    cout << "Cantidad de negativos: " << negativos << endl;
    cout << "Cantidad de ceros: " << ceros << endl;

    return 0;
}

