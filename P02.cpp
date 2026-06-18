#include <iostream>
using namespace std;
int main(){
int a=10;
int*p=&a;
    cout<<"Antes: "<<a<<endl;
    *p=50;
    cout<<"Despues: "<<a<<endl;
    *p=200;
    cout<<a<<endl;
}