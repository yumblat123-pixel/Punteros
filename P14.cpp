#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

struct Estudiante {
string nombre;
double nota;
int edad;
};
void imprimir(const Estudiante* e) {
cout << fixed << setprecision(2); cout << "Nombre: " << e->nombre << " | Nota: " << e->nota << " | Edad: " << e->edad << endl;
}

void actualizarNota(Estudiante* e, double nuevaNota) {
if (nuevaNota >= 0 && nuevaNota <= 100) {
e->nota = nuevaNota;
cout << "Nota actualizada: " << fixed << setprecision(2) << e->nota << endl;}
}

bool aprobo(const Estudiante* e) {
return e->nota >= 60;
}

int main() {
Estudiante est = {"Ana", 75.0, 20};

imprimir(&est);

actualizarNota(&est, 85.0);

cout << "Estado: ";
if (aprobo(&est)) {
cout << "APROBADO" << endl;
}
else {
cout << "REPROBADO" << endl;
}
}