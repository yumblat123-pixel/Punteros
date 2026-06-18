#include <iostream>
using namespace std;

int main() {
int arr[] = {1, 2, 3, 4, 5};
int* p = arr;

cout << arr[2] << endl;    // Línea 1
cout << *(arr + 2) << endl; // Línea 2
cout << *(p + 2) << endl;   // Línea 3
p += 2;

cout << *p << endl;         // Línea 4
cout << p[1] << endl;       // Línea 5

*p = 99;

cout << arr[2] << endl;     // Línea 6
}