#include <iostream>
using namespace std;

int main() {
    float nota, suma = 0, promedio;
    int aprobadas = 0, reprobadas = 0;

    for (int i = 0; i < 5; i++) {
        cout << "Ingrese la nota " << i + 1 << ": ";
        cin >> nota;

        suma += nota;

        if (nota >= 61) {
            aprobadas++;
        } else {
            reprobadas++;
        }
    }

    promedio = suma / 5;

    cout << "\nSuma total: " << suma << endl;
    cout << "Promedio: " << promedio << endl;
    cout << "Notas aprobadas: " << aprobadas << endl;
    cout << "Notas reprobadas: " << reprobadas << endl;

    if (promedio >= 61) {
        cout << "Resultado final: Aprueba" << endl;
    } else {
        cout << "Resultado final: Reprueba" << endl;
    }

    return 0;
}