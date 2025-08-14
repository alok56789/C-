#include<iostream>
using namespace std;
int main(){
    int x = 5;
    cout<<x<<endl;
    x = 7;
    cout<<x<<endl;
    // this is a simple example of updation variables
    x = x+10;
    cout<<x<<endl; // means the old value of x was 7 so now the answer should be 7+10+ 17
    x = x-5;
    cout<<x<<endl; // means the last value of x was 17 so now the answer should be 17-5= 12
}