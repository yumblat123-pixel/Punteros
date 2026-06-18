#include <iostream>
using namespace std;

void triplicar(int* n) {
*n = *n * 3;
}

void elevarAlCuadrado(int* n) {
*n = (*n) * (*n);
}

void resetear(int* n) {
*n = 0;
}

int main() {
int x = 4;

cout << "x inicial    : " << x << endl;

triplicar(&x);
cout << "tras triplicar: " << x << endl;

elevarAlCuadrado(&x);
cout << "tras cuadrado : " << x << endl;

resetear(&x);
cout << "tras resetear : " << x << endl;
}