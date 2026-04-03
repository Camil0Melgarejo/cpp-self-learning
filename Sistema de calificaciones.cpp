#include <iostream>
using namespace std;

int main() {
    string nombre;
    int nota1, nota2, nota3, nota4, nota5;
    int suma;
    int promedio;

    cout << "Ingrese el nombre del estudiante: " << endl;
    getline(cin, nombre);

    cout << "Ingrese la nota 1: " << endl;
    cin >> nota1;
    cout << "Ingrese la nota 2: " << endl;
    cin >> nota2;
    cout << "Ingrese la nota 3: " << endl;
    cin >> nota3;
    cout << "Ingrese la nota 4: " << endl;
    cin >> nota4;
    cout << "Ingrese la nota 5: " << endl;
    cin >> nota5;

    suma = nota1 + nota2 + nota3 + nota4 + nota5;
    promedio = suma / 5;

    cout << "Estudiante: " << nombre << endl;
    cout << "Promedio: " << promedio << endl;

    if (promedio >= 60) {
        cout << "Resultado: Aprobado" << endl;
    } else {
        cout << "Resultado: Reprobado" << endl;
    }

    return 0;
}
