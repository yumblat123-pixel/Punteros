#include <iostream>
#include <cctype>
using namespace std;

int main() {
char palabra[] = "programacion";

char* p = palabra;

int longitud = 0;
int vocales = 0;

while (*p != '\0') {
longitud++;

char letra = tolower(*p);

if (letra == 'a' || letra == 'e' ||letra == 'i' || letra == 'o' ||letra == 'u') {
vocales++;
} 
p++;
}

cout << "Longitud  : " << longitud << endl;

cout << "Mayusculas: ";
p = palabra;

while (*p != '\0') {
cout << (char)toupper(*p);
p++;
}
cout << endl;

cout << "Vocales   : " << vocales << endl;
}