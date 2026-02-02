#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <sstream>
#include <algorithm>

using namespace std;

// Función para quitar espacios al inicio y final
string trim(const string &s) {
    size_t start = s.find_first_not_of(" \t\r\n");
    size_t end = s.find_last_not_of(" \t\r\n");
    if (start == string::npos || end == string::npos) return "";
    return s.substr(start, end - start + 1);
}

struct Estudiante {
    string nombre;
    float nota1;
    float nota2;
    float nota3;
};

int main() {
    int n;
    string archivoNombre = "estudiantes.txt";
    vector<Estudiante> estudiantes;

    cout << "Cuantos estudiantes desea ingresar? "<<endl;
    cin >> n;
    cin.ignore(); // Limpiar buffer

    // Ingreso de estudiantes
    for (int i = 0; i < n; i++) {
        Estudiante e;
        cout << "Ingrese el estudiante " << i+1 << ": " << endl;

        cout << "Nombre: "<<endl;
        getline(cin, e.nombre);

        cout << "Nota 1: "<<endl;
        cin >> e.nota1;

        cout << "Nota 2: "<<endl;
        cin >> e.nota2;

        cout << "Nota 3: "<<endl;
        cin >> e.nota3;

        cin.ignore(); // Limpiar buffer
        estudiantes.push_back(e);
    }

    // Guardar en archivo
    ofstream archivo(archivoNombre);
    for (int i = 0; i < estudiantes.size(); i++) {
        archivo << estudiantes[i].nombre << ","
                << estudiantes[i].nota1 << ","
                << estudiantes[i].nota2 << ","
                << estudiantes[i].nota3 << endl;
    }
    archivo.close();
    cout << "Datos guardados exitosamente en ." << archivoNombre << endl;


    // Leer desde archivo
    vector<Estudiante> estudiantesArchivo;
    ifstream archivoLectura(archivoNombre);
    string linea;

    while (getline(archivoLectura, linea)) {
        stringstream ss(linea);
        Estudiante e;
        string n1, n2, n3;

        getline(ss, e.nombre, ',');
        getline(ss, n1, ',');
        getline(ss, n2, ',');
        getline(ss, n3, ',');

        e.nombre = trim(e.nombre);
        e.nota1 = stof(trim(n1));
        e.nota2 = stof(trim(n2));
        e.nota3 = stof(trim(n3));

        estudiantesArchivo.push_back(e);
    }
    
    archivoLectura.close();


    // Mostrar estudiantes con promedio
    cout << "Estudiantes y sus promedios:"<<endl;
    for (int i = 0; i < estudiantesArchivo.size(); i++) {
        float prom = (estudiantesArchivo[i].nota1 +
                      estudiantesArchivo[i].nota2 +
                      estudiantesArchivo[i].nota3) / 3.0;
        cout << "Nombre: " << estudiantesArchivo[i].nombre
             << " - Promedio: " << prom << endl;
    }

    // Buscar estudiante
    string buscar;
    bool encontrado = false;
    cout << "Ingrese el nombre del estudiante a buscar: "<<endl;
    getline(cin, buscar);
    buscar = trim(buscar);

    for (int i = 0; i < estudiantesArchivo.size(); i++) {
        if (trim(estudiantesArchivo[i].nombre) == buscar) {
            float prom = (estudiantesArchivo[i].nota1 +
                          estudiantesArchivo[i].nota2 +
                          estudiantesArchivo[i].nota3) / 3.0;
            cout << "Datos del estudiante:"<<endl;
            cout << "Nombre: " << estudiantesArchivo[i].nombre << endl;
            cout << "Nota 1: " << estudiantesArchivo[i].nota1 << endl;
            cout << "Nota 2: " << estudiantesArchivo[i].nota2 << endl;
            cout << "Nota 3: " << estudiantesArchivo[i].nota3 << endl;
            cout << "Promedio: " << prom << endl;
            cout << "Estado: " << (prom >= 7 ? "APROBADO" : "REPROBADO") << endl;
            encontrado = true;
            break;
        }
    }

    if (!encontrado)
        cout << "Estudiante no encontrado." << endl;

    return 0;
}

