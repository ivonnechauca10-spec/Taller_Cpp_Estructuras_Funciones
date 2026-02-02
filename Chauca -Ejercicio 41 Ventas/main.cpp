#include <iostream>
#include <vector>
#include <fstream>
using namespace std;

// Función para ingresar calificaciones
void ingresarCalificaciones(vector<float> &calificaciones, int tam) {

    float nota;
    for(int i = 0; i < tam; i++) {
        cout << "Ingrese la  calificacion " << i+1 << ": "<<endl;
        cin >> nota;
        calificaciones.push_back(nota);
    }
}

// Función para guardar calificaciones en un archivo
void guardarCalificaciones(const vector<float> &calificaciones, const string &nombreArchivo) {

    ofstream archivo(nombreArchivo);
    for(int i = 0; i < calificaciones.size(); i++) {
        archivo << calificaciones[i] << endl;
    }
    archivo.close();
}

// Función para leer calificaciones desde un archivo
void leerCalificaciones(vector<float> &calificaciones, const string &nombreArchivo) {

    ifstream archivo(nombreArchivo);
    float nota;
    calificaciones.clear();
    while(archivo >> nota) {
        calificaciones.push_back(nota);
    }
    archivo.close();
}

// Función para calcular total y promedio
void calcularTotalPromedio(const vector<float> &calificaciones, float &total, float &promedio) {

    total = 0;
    for(int i = 0; i < calificaciones.size(); i++) {
        total += calificaciones[i];
    }
    promedio = (calificaciones.size() > 0) ? total / calificaciones.size() : 0;
}

// Función para contar cuántas calificaciones están por encima y debajo del promedio
void contarPorEncimaDebajo(const vector<float> &calificaciones, float promedio, int &encima, int &debajo) {
    encima = 0;
    debajo = 0;
    for(int i = 0; i < calificaciones.size(); i++) {
        if(calificaciones[i] > promedio)
            encima++;
        else if(calificaciones[i] < promedio)
            debajo++;
    }
}

int main() {

    vector<float> calificaciones;
    int tam;
    string archivo = "calificaciones.txt";

    cout << "Cuantas calificaciones va ingresar? "<<endl;
    cin >> tam;

    // Paso 1: ingresar calificaciones
    ingresarCalificaciones(calificaciones, tam);

    // Paso 2: guardar calificaciones en archivo
    guardarCalificaciones(calificaciones, archivo);

    // Paso 3: leer calificaciones desde archivo
    leerCalificaciones(calificaciones, archivo);

    // Paso 4: calcular total y promedio
    float total, promedio;
    calcularTotalPromedio(calificaciones, total, promedio);

    // Paso 5: contar cuántas calificaciones están por encima y debajo del promedio
    int encima, debajo;
    contarPorEncimaDebajo(calificaciones, promedio, encima, debajo);

    // Mostrar resultados
    cout << "--- RESULTADOS ---"<<endl;
    cout << "Total de calificaciones: " << total << endl;
    cout << "Promedio: " << promedio << endl;
    cout << "Calificaciones por encima del promedio: " << encima << endl;
    cout << "Calificaciones por debajo del promedio: " << debajo << endl;

    return 0;
}
