#include <iostream>
#include <string>
using namespace std;
int main() {
    srand(time(0));
    string sucursales[25];
    int ventas[25];
    float total = 0;
    for(int i = 0; i < 25; i++) {
        sucursales[i] = "Sucursal_" + to_string(i + 1);
        ventas[i] = rand();
        total = total + ventas[i];
    }
    float promedio = total / 25;
    cout << "Promedio: " << promedio << endl;
    for(int i = 0; i < 25; i++) {
        if(ventas[i] > promedio) {
            cout << sucursales[i] << " - Venta: " << ventas[i] << endl;
        }
    }
    return 0;
}