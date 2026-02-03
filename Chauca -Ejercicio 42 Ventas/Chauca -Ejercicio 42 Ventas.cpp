#include <iostream>
#include <vector>
#include <fstream>
using namespace std;

// Función para ingresar ventas
void ingresarVentas(vector<double> &ventas, int n) {
    double valor;
    for (int i = 0; i < n; i++) {
        cout << "Ingrese el valor de la venta " << i + 1 << ": "<<endl;
        cin >> valor;
        ventas.push_back(valor);
    }
}

// Función para guardar ventas en archivo
void guardarVentas(const vector<double> &ventas, const string &nombreArchivo) {
	
    ofstream archivo(nombreArchivo);
    for (int i = 0; i < ventas.size(); i++) {
        archivo << ventas[i] << endl;
    }
    archivo.close();
}

// Función para leer ventas desde archivo
void leerVentas(vector<double> &ventas, const string &nombreArchivo) {
	
    ifstream archivo(nombreArchivo);
    double valor;
    ventas.clear();
    while (archivo >> valor) {
        ventas.push_back(valor);
    }
    archivo.close();
}

// Función para calcular total y promedio de ventas
void calcularTotalPromedio(const vector<double> &ventas, double &total, double &promedio) {
	
    total = 0;
    for (int i = 0; i < ventas.size(); i++) {
        total += ventas[i];
    }
    promedio = (ventas.size() > 0) ? total / ventas.size() : 0;
}

// Función para contar ventas mayores y menores al promedio
void contarMayorMenor(const vector<double> &ventas, double promedio, int &mayor, int &menor) {
    mayor = 0;
    menor = 0;
    for (int i = 0; i < ventas.size(); i++) {
        if (ventas[i] > promedio)
            mayor++;
        else if (ventas[i] < promedio)
            menor++;
    }
}

int main() {
	
    vector<double> ventasOriginal, ventasArchivo;
    int n;
    string archivo = "ventas.txt";

    // Solicitar cantidad de ventas
    cout << "Ingrese el numero de ventas: "<<endl;
    cin >> n;

    // Paso 1: Ingresar ventas en vector original
    ingresarVentas(ventasOriginal, n);

    // Paso 2: Guardar ventas en archivo
    guardarVentas(ventasOriginal, archivo);

    // Paso 3: Leer ventas desde archivo a nuevo vector
    leerVentas(ventasArchivo, archivo);

    // Paso 4: Calcular total y promedio usando el vector leído del archivo
    double total, promedio;
    calcularTotalPromedio(ventasArchivo, total, promedio);

    // Paso 5: Contar cuántas ventas están por encima y por debajo del promedio
    int mayores, menores;
    contarMayorMenor(ventasArchivo, promedio, mayores, menores);

    // Mostrar resultados
    cout << "\--- RESULTADOS ---"<<endl;
    cout << "Total de ventas: " << total << endl;
    cout << "Promedio de ventas: " << promedio << endl;
    cout << "Cantidad de ventas mayores al promedio: " << mayores << endl;
    cout << "Cantidad de ventas menores al promedio: " << menores << endl;

    return 0;
}

