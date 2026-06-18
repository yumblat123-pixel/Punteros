#include <iostream>
#include <iomanip>
using namespace std;

int main() {
int N;

cout << "Ingrese N (1-20): ";
cin >> N;
double* arr = new double[N];
double suma = 0;

for (int i = 0; i < N; i++) {
cin >> arr[i];
suma += arr[i];
}

cout << fixed << setprecision(2);

cout << "Valores: ";
for (int i = 0; i < N; i++) {
cout << arr[i] << " ";
}
cout << endl;

double promedio = suma / N;

cout << "Promedio: " << promedio << endl;

delete[] arr;
arr = nullptr;

cout << "Memoria liberada." << endl;
}