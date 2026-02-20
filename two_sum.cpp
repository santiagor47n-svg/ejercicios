#include <iostream>
using namespace std;

int main() {
    int n, target;

    cout << "Cantidad de numeros: ";
    cin >> n;

    int arr[n];

    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Target: ";
    cin >> target;

    for(int i = 0; i < n; i++) {
        for(int j = i+1; j < n; j++) {
            if(arr[i] + arr[j] == target) {
                cout << "Indices: " << i << " y " << j << endl;
                return 0;
            }
        }
    }

    cout << "No hay solucion" << endl;

    return 0;
}