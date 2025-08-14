#include<iostream>
using namespace std;
int main(){
    int x = 4;
    cout<<x<<endl;
    x = x + 1;
    cout<<x<<endl;
    x += 1;
    cout<<x<<endl;
    x++;
    cout<<x<<endl;
// this is the 3 way to increase value
 x = x - 1;
    cout<<x<<endl;
    x -= 1;
    cout<<x<<endl;
    x--;
    cout<<x<<endl;
// this is the 3 way to decrease value.

// let's try pre increment and post increment
//Pre Increment
 x = 4;
 cout<<x<<endl; // ans = 4
 cout<<++x<<endl; // First increase to 5, then print 5
 cout<<x<<endl; // ans 5
// Post Increment
x = 4;
cout<<x<<endl; // ans = 4
cout<<x++<<endl; // // Print 4 first, then increase to 5
cout<<x<<endl; // so here the answer will be 5
// let's try pre decrement and post decrement
// pre decrement
x = 4;
cout<<x<<endl; // ans 4
cout<<--x<<endl; // first decrease to 3, then print 3
cout<<x<<endl; // ans 3
// post decrement
x = 4;
cout<<x<<endl;
cout<<x--<<endl;
cout<<x<<endl;
}