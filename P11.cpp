#include <iostream>
using namespace std;

int main() {
int arr[] = {3, 6, 9, 12, 15};

cout << "arr[i]  : ";
for (int i = 0; i < 5; i++) {
cout << arr[i] << " ";}
cout << endl;

cout << "*(arr+i): ";
for (int i = 0; i < 5; i++) {
cout << *(arr + i) << " ";
}
cout << endl;
int* p = arr;

cout << "p++     : ";
for (int i = 0; i < 5; i++) {
cout << *p << " ";
p++;
}
cout << endl;
}