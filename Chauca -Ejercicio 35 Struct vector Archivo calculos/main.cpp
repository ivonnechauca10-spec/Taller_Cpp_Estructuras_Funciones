#include <iostream>
#include <fstream>
#include <vector>
#include <string>

using namespace std;

// Estructura Cliente
struct Cliente {

    string nombre;
    int edad;
    float consumoMensual;
};

int main() {

    vector<Cliente> clientes;
    int num;

    cout << "Cuantos clientes desea ingresar? "<<endl;
    cin >> num;
    cin.ignore(); // Limpiar buffer

    // Ingreso de datos
    for (int i = 0; i < num; i++) {
        Cliente c;
        cout << "Ingrese el Cliente " << i + 1 << endl;

        cout << "Nombre: "<<endl;
        getline(cin, c.nombre);

        cout << "Edad: "<<endl;
        cin >> c.edad;

        cout << "Consumo mensual: "<<endl;
        cin >> c.consumoMensual;

        cin.ignore(); // Limpiar buffer

        clientes.push_back(c);
    }

    // Guardar nombre y edad en archivo

    ofstream archivo("clientes.txt");

    if (!archivo) {
        cout << "Error al crear el archivo." << endl;
        return 1;
    }

    for (int i = 0; i < clientes.size(); i++) {
        archivo << clientes[i].nombre << " ,"
                << clientes[i].edad << endl;
    }

    archivo.close();
    cout << "Datos guardados en clientes.txt"<<endl;

    // Leer archivo y mostrar contenido

    ifstream archivoLectura("clientes.txt");
    if (!archivoLectura) {
        cout << "Error al abrir el archivo para lectura."<<endl;
        return 1;
    }

    cout << " Clientes desde archivo:"<<endl;

    string nombre;
    int edad;

    while (archivoLectura >> nombre >> edad) {
        cout << "Nombre: " << nombre << ", Edad: " << edad << endl;
    }

    archivoLectura.close();


    // Calcular consumo total, promedio y cliente con mayor consumo
    float totalConsumo = 0;
    float mayorConsumo = 0;
    string clienteMayor;

    for (int i = 0; i < clientes.size(); i++) {
        totalConsumo += clientes[i].consumoMensual;
        if (clientes[i].consumoMensual > mayorConsumo) {
            mayorConsumo = clientes[i].consumoMensual;
            clienteMayor = clientes[i].nombre;
        }
    }

    float promedio = totalConsumo / clientes.size();

    cout << "\nConsumo total: " << totalConsumo << endl;
    cout << "Consumo promedio: " << promedio << endl;
    cout << "Cliente con mayor consumo: " << clienteMayor
         << " (" << mayorConsumo << ")" << endl;

    return 0;
}
