#include <iostream>
using namespace std;

//FUNCTION OVERLOADING
// class Print{
//     public:
//     void show(int x){
//         cout << "int:" << x << endl;
//     }
//      void show(string str){
//         cout << "string:" << str << endl;
//     }
// };
//OPERTOR OVERLOADING
// class Complex{
//     int real;
//     int img;
//     public:
//     Complex(int r, int i){
//         real = r;
//         img = i;
//     }

//     void showNum(){
//         cout <<  real << "+" << img <<"i" << endl;
//     }
//  void operator +(Complex &obj){
//         int resReal = this->real + obj.real;
//         int resImg = this->img + obj.img;
//         Complex c3(resReal, resImg);
//         cout << "res=";
//         c3.showNum();
//     }
// };

//FUNCTION OVERRIDING
// class Parent{
//     void show(){
//         cout << "Parent class show function" << endl;
//     }

// };
// class Child: public Parent{
//     public:
//     void show(){
//         cout << "Child class show function" << endl;
//     }
// };

//VIRTUAL FUNCTION
// class Parent{
//     public:
//     void show(){
//         cout << "Parent class show function" << endl;
//     }
//     virtual void hello(){
//         cout << "Parent class hello function" << endl;
//     }

// };
// class Child: public Parent{
//     public:
//     void show(){
//         cout << "Child class show function" << endl;
//     }
//     void hello(){
//         cout << "Child class hello function" << endl;
//     }
// };

//ABSTRACT CLASSES
// class Shape{
// public:
//     virtual void draw() = 0; // pure virtual function
// };
// class Circle : public Shape{
// public:
//     void draw() override {
//         cout << "Drawing a Circle" << endl;
//     }
// };
// class Square : public Shape{
// public:
//     void draw() override {
//         cout << "Drawing a Square" << endl;
//     }
// };

// STATIC KEYWORD
// class Counter {
    
//     public:
//     static int count; // Static member variable
//     Counter() {
//         count++;
//         cout << "Counter object created. Total count: " << count << endl;
//     }
// };

// int Counter::count = 0; // Definition of static member variable

// class Example{
//     public:
//     Example(){
//         cout << "constructor is called" << endl;
//     }

//     ~Example(){
//         cout << "destructor is called" << endl;
//     }
// };


// FRIEND CLASS AND FUNCTION
class A {
    string secret = "secret data";
    friend class B; // Declare class B as a friend of class A
};
  
class B {
    public:
    void showSecret(A &obj){
        cout << obj.secret << endl;
    }
};

// void revealSecret(A &obj) {
//     cout << obj.secret << endl; // Accessing private member of class A
// }

//QUES 1



//QUES 2

int main() {
    //FUNCTION OVERLOADING
    // Print p1;
    // p1.show(25);
    // p1.show("minu");

//OPERATOR OVERLOADING
    // Complex c1(1,2);
    // c1.showNum();
    // Complex c2(3,4);
    // c2.showNum();
    //  c1 + c2;
   
    //FUNCTION OVERRIDING
    // Child child1;
    // child1.show();

    //VIRTUAL FUNCTION
    // Child child1;
    // Parent *ptr;
    // ptr = &child1; //run time binding
    // ptr->hello(); //child class hello function //virtual function
 
    //ABSTRACT CLASSES
    // Circle cirl;
    // cirl.draw();

    // Square sqr;
    // sqr.draw();

    //STATIC KEYWORD
    // Counter c1;
    // Counter c2;
    // Counter c3;

    //static obbject
    // int a = 0;
    // if(a==0){
    //     static Example eg1;
    // }

    // cout << "main function is ending" << endl;


    //FRIEND CLASS AND FUNCTION
A objA;
B objB;
// objB.showSecret(objA); // Accessing private member of class A through class B

    //QUES 1



    //QUES 2
    return 0;
}