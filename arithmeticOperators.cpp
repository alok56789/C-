#include<iostream>
using namespace std;
int main(){
    int x = 7, y = 2;
    cout<<x+y<<endl; // 9
    cout<<x-y<<endl; // 5
    cout<<x*y<<endl; // 14
    cout<<x/y<<endl; // 3.5 should be the answer but it prints 3 because when we print int they output will be always in int form.
    // So we have to use float to print the decimal value.
}