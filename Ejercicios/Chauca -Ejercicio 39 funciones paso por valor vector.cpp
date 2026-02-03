#include <iostream>
#include <vector>
using namespace std;

// Función para llenar el vector
void llenarVector(vector<int> &numeros, int tam) {
	
    int valor;
    for (int i = 0; i < tam; i++) {
        cout << "Ingrese el numero " << i + 1 << ": "<<endl;
        cin >> valor;
        numeros.push_back(valor); // agregamos el valor al vector original
    }
}

// Función para calcular la suma (vector pasado por valor)
int calcularSuma(vector<int> numeros) {
	
    int suma = 0;
    for (int i = 0; i < numeros.size(); i++) {
        suma += numeros[i];
    }
    return suma;
}

// Función para calcular el promedio (vector pasado por valor)
float calcularPromedio(vector<int> numeros) {
    int suma = 0;
    for (int i = 0; i < numeros.size(); i++) {
        suma += numeros[i];
    }
    return (float)suma / numeros.size();
}

// Función para contar pares e impares (vector pasado por valor)
void contarParesImpares(vector<int> numeros, int &pares, int &impares) {
	
    pares = 0;
    impares = 0;
    for (int i = 0; i < numeros.size(); i++) {
        if (numeros[i] % 2 == 0)
            pares++;
        else
            impares++;
    }
}

int main() {
	
    vector<int> numeros;
    int tam;

    cout << "¿Cuantos numeros desea ingresar? "<<endl;
    cin >> tam;

    // Llenar el vector
    llenarVector(numeros, tam);

    // Calcular suma
    int suma = calcularSuma(numeros);

    // Calcular promedio
    float promedio = calcularPromedio(numeros);

    // Contar pares e impares
    int pares, impares;
    contarParesImpares(numeros, pares, impares);

    // Mostrar resultados
    cout << "\nResultados:" << endl;
    cout << "Suma: " << suma << endl;
    cout << "Promedio: " << promedio << endl;
    cout << "Cantidad de pares: " << pares << endl;
    cout << "Cantidad de impares: " << impares << endl;

    return 0;
}

