 #include <iostream>
using namespace std;

int main() {
int entero = 42;
double decimal = 3.14;
char letra = 'A';
bool bandera = true;

int* ptrEntero = &entero;
double* ptrDecimal = &decimal;
    char* ptrLetra = &letra;
    bool* ptrBandera = &bandera;

cout << "int   : valor=" << entero
         << " dir=" << &entero
         << " *ptr=" << *ptrEntero
         << endl;

cout << "double: valor=" << decimal
         << " dir=" << &decimal
         << " *ptr=" << *ptrDecimal
         << endl;

    cout << "char  : valor=" << letra
         << " dir=" << (void*)&letra
         << " *ptr=" << *ptrLetra
         << endl;

    cout << "bool  : valor=" << bandera
         << " dir=" << &bandera
         << " *ptr=" << *ptrBandera
         << endl;

    return 0;
}