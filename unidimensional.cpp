#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;

    int arreglo[n];

    // Ingreso de datos
    for (int i = 0; i < n; i++) {
        cout << "Ingrese el valor " << i + 1 << ": ";
        cin >> arreglo[i];
    }

    // Mostrar datos
    cout << "\nElementos del arreglo:\n";
    for (int i = 0; i < n; i++) {
        cout << arreglo[i] << " ";
    }

    // Uso de puntero
    int *ptr = arreglo;
    int suma = 0;

    for (int i = 0; i < n; i++) {
        suma += *(ptr + i);
    }

    float promedio = (float)suma / n;

    cout << "\nSuma: " << suma;
    cout << "\nPromedio: " << promedio;

    return 0;
}
