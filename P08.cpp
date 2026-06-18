#include <iostream>
using namespace std;

void imprimirValor(int* p) {
if (p == nullptr) {
cout << "Puntero nulo - sin valor" << endl;
}
else {
cout << "Valor: " << *p << endl;
}
}

int main() {
int x = 55;
int* ptr1 = &x;
int* ptr2 = nullptr;

imprimirValor(ptr1);
imprimirValor(ptr2);
}