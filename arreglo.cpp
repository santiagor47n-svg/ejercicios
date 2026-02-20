#include <iostream>
using namespace std;

int main() {
    int n, suma = 0;

    cout << "Cantidad de elementos: ";
    cin >> n;

    int arr[n];

    for(int i = 0; i < n; i++) {
        cout << "Elemento " << i+1 << ": ";
        cin >> arr[i];
        suma += arr[i];
    }

    cout << "La suma total es: " << suma << endl;

    return 0;
}