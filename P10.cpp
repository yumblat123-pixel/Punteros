  #include <iostream>
  using namespace std;
  int main(){
  int arr[] = {5, 10, 15, 20};
  int* p  = arr;
  int** pp = &p;

  cout << *p      << endl;   // línea 1
  cout << **pp    << endl;   // línea 2
  p++;
  cout << *p      << endl;   // línea 3
  cout << **pp    << endl;   // línea 4
  *pp = arr;                 // ← CLAVE: esto modifica p, no pp
                             // porque *pp ES p (pp apunta a p)
  cout << **pp    << endl;   // línea 5
  cout << *(p+2)  << endl;
  }