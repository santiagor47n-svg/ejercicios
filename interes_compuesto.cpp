#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double capital, tasa;
    int tiempo;

    cout << "Ingrese capital inicial: ";
    cin >> capital;

    cout << "Ingrese tasa de interes (ejemplo 0.05 para 5%): ";
    cin >> tasa;

    cout << "Ingrese tiempo en anos: ";
    cin >> tiempo;

    double monto = capital * pow(1 + tasa, tiempo);

    cout << "Monto final: " << monto << endl;

    return 0;
}