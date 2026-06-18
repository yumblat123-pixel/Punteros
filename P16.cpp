#include <iostream>
using namespace std;

int main() {
int* p = new int;

*p = 73;

cout << "Valor en heap: " << *p << endl;

delete p;
p = nullptr;

cout << "Memoria liberada." << endl;

cout << "Puntero es null: ";

if (p == nullptr) {
cout << "SI" << endl;
}
else {
cout << "NO" << endl;
}
}