#include <iostream>
using namespace std;
// pass by value
// void changeA(int a){
//     a = 20;
//     cout << a << endl;
// }
//pass by refrence by pointers
// void changeA(int *ptr){
//     *ptr = 20;
//     cout << *ptr << endl;
// }

//pass by refrence by reference variable
void changeA(int &param){
    param = 20;
    cout << param << endl;
}

int main() {
//   int  a = 10;
//   int *ptr = &a;
//   int **pptr = &ptr;
//   cout << ptr << endl;
//   cout << *ptr << endl;
//   cout << &ptr << endl;
//   cout << pptr << endl;
//   cout << **pptr << endl;    
//     cout << &a << endl;

//pass by value
// int a = 10;
// changeA(a);
// cout << a << endl;

//pass by refrence by pointers
    // int a = 10;
    // changeA(&a);
    // cout << a << endl;

    //pass by refrence by reference variable
    // int a = 10;
    // int &b = a;
    // cout << a << endl;
    // cout << b << endl;

    int a = 10;
    changeA(a);
    cout << a << endl;
    return 0;
}