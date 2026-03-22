#include <iostream>
using namespace std;

int main() {
    int filas, columnas;

    cout << "Ingrese numero de filas: ";
    cin >> filas;

    cout << "Ingrese numero de columnas: ";
    cin >> columnas;

    int matriz[filas][columnas];

    // Ingreso de datos
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            cout << "Elemento [" << i << "][" << j << "]: ";
            cin >> matriz[i][j];
        }
    }

    // Mostrar matriz
    cout << "\nMatriz:\n";
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            cout << matriz[i][j] << "\t";
        }
        cout << endl;
    }

    // Suma de elementos
    int suma = 0;
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            suma += matriz[i][j];
        }
    }

    cout << "\nSuma total: " << suma;

    return 0;
}
