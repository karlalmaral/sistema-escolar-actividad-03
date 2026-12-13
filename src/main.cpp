#include <iostream>
#include <string>

using namespace std;

int main() {
    string nombre = "(sin registrar)";
    string carrera = "(sin registrar)";
    int edad = 0;
    double cal1 = 0.0, cal2 = 0.0, cal3 = 0.0;
    int opcion = 0;

    cout << "===== MENU =====\n";
    cout << "1 Registrar alumno\n";
    cout << "2 Mostrar alumno\n";
    cout << "3 Calcular promedio\n";
    cout << "4 Salir\n";
    cout << "Selecciona una opcion: ";
    cin >> opcion;

    switch (opcion) {
        case 1:
            cin.ignore();
            cout << "Nombre: ";
            getline(cin, nombre);
            cout << "Edad: ";
            cin >> edad;
            cin.ignore();
            cout << "Carrera: ";
            getline(cin, carrera);
            cout << "Alumno registrado correctamente.\n";
            break;

        case 2:
            cout << "\n--- Datos del alumno ---\n";
            cout << "Nombre: " << nombre << "\n";
            cout << "Edad: " << edad << "\n";
            cout << "Carrera: " << carrera << "\n";
            break;

        case 3:
            cout << "Calificacion 1: ";
            cin >> cal1;
            cout << "Calificacion 2: ";
            cin >> cal2;
            cout << "Calificacion 3: ";
            cin >> cal3;
            cout << "Promedio: " << (cal1 + cal2 + cal3) / 3.0 << "\n";
            break;

        case 4:
            cout << "Saliendo del sistema...\n";
            break;

        default:
            cout << "Opcion invalida. Debe ser un numero del 1 al 4.\n";
            break;
    }

    return 0;
}
