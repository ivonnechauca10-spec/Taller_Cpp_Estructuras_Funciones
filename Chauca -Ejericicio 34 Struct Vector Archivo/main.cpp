#include <iostream>
#include <vector>
#include <fstream>
#include <string>
using namespace std;

struct Cliente {

    string nombre;
    int edad;
};

int main() {

    vector<Cliente> clientes;
    Cliente c;

    int num;

    // Cantidad de clientes
    cout << "Cuantos clientes desea ingresar?: "<<endl;
    cin >> num;

    // Ingreso de datos
    for (int i = 0; i < num; i++) {
        cout << "Ingrese el Cliente " << i + 1 << endl;

        cout << "Nombre: "<<endl;
        cin >> c.nombre;

        cout << "Edad: "<<endl;
        cin >> c.edad;

        clientes.push_back(c);
    }

    // Guardar en archivo
    ofstream archivo("clientes.txt");
    if (!archivo) {
        cout << "Error al crear el archivo." << endl;
        return 1;
    }

    for (int i = 0; i < clientes.size(); i++) {
        archivo << clientes[i].nombre << " "
                << clientes[i].edad << endl;
    }

    archivo.close();

    // Buscar cliente por nombre
    string nombreBuscar;
    bool encontrado = false;

    cout << "Ingrese el nombre del cliente a buscar: ";
    cin >> nombreBuscar;

    for (int i = 0; i < clientes.size(); i++) {
        if (clientes[i].nombre == nombreBuscar) {
            cout << "Cliente encontrado" << endl;
            cout << "Edad: " << clientes[i].edad << endl;
            encontrado = true;
            break;
        }
    }

    if (!encontrado) {
        cout << "Cliente no registrado." << endl;
    }

    return 0;
}
