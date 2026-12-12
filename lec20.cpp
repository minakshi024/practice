#include <iostream>
using namespace std;

// //class
// class Student{
// private:
//     string name;
//     float cgpa;
// public:
//     void getPercentage(){
//         cout << (cgpa*10) << endl;
//     }

//     //setter
//     void setName(string nameVal){
//         name = nameVal;
//     }
//     void setCgpa(float cgpaVal){
//         cgpa = cgpaVal;
//     }
//     //Getters
//     string getName(){
//         return name;
//     }

//      float getCgpa(){
//         return cgpa;
//     }
// };

// class user{
//     int id;
//     string username;
//     string password;
//     string bio;
// void deactivate(){
//     cout << "deactivated" << endl;
// }
// void editBio(string newbio){
//     bio = newbio;}

// };

// //CONSTRUCTOR   
// class Car{
//     string name;
//     string color;

//     public:
//     Car(string nameVal, string colorVal){
//         cout << " constructor is called object being created" << endl;
//         name = nameVal;
//         color = colorVal;
//     }
//     void start(){
//         cout << "car is started" << endl;
//     }
//     void stop(){
//         cout << "car is stopped" << endl;
//     }
//     //getter
//     string getNAme(){
//         return name;
//     }
// };


//COPY CONSTRUCTOR  
// class Car{
//     public:
//     string name;
//     string color;
//     int *mileage;

//     Car(string name, string color){
// this-> name = name;
// this-> color = color;
// mileage = new int; //dynamic allocation
// *mileage = 12;
//     }
//     Car(Car &original){
//         cout << "copying original to new copy constructor" << endl;
//         name = original.name;
//         color = original.color;
//         //mileage = original.mileage;// shallow copy
//         //DEEP COPY
//         mileage = new int;
//         *mileage = *original.mileage;
//     }
//     ~Car(){
//         cout << "deleting the object" << endl;
//         if (mileage != NULL)
//         {
//             delete mileage;
//             mileage = NULL;
//         }
        
//     }
// };


// class Animal{
//     public:
//     string color;
//     void eat(){
//         cout << "eating" << endl;
//     }
//     void breath(){
//         cout << "breathing" << endl;
//     }
// };
// class Fish: public Animal{
//     public:
//     int fins;
//     void swim(){
//         eat();
//         cout << "swimming" << endl;
//     }
// };


//MULTILEVEL INHERITANCE
// class Animal{
//     public:
    
//     void eat(){
//         cout << "eating" << endl;
//     }
//     void breath(){
//         cout << "breathing" << endl;
//     }
// };
// class Mammal: public Animal{
//     public:
//    string bloodType;

//    Mammal(){
//     bloodType = "warm blooded";
//    }
// };
// class dog: public Mammal{
//     public:
//     void tailWag(){
//         cout << "tail wagging" << endl;
//     }
// };


// MULTIPLE INHERITANCE
// class Teacher{
//     public:
//     int salary;
//     string subject;

// };

// class Student{
//     public:
//     float cgpa;
//     int rollNo;
// };

// class TA: public Teacher, public Student{
//     public:
//     string name;
// };



 

int main() {
//     Student s1; //object
//     s1.setName("minu");
//    cout <<  s1.getName() << endl;
//     cout << sizeof(s1) << endl; //size of object

// Car c1("maruti 800", "white");
// cout << "car name:" << c1.getNAme() << endl;

// COPY CONSTRUCTOR 
// Car c1("maruti 800", "white");
// Car c2(c1);
// cout << c2.name << endl;
// cout << c2.color << endl;
// cout << *c2.mileage << endl;
// *c2.mileage = 10;
// cout << *c1.mileage << endl;

//DESTRUCTOR
// Car c1("maruti 800", "white");
// cout << c1.name << endl;
// cout << c1.color << endl;
// cout << *c1.mileage << endl;

//inheritance
// Fish f1;
// f1.color = "blue";  
// f1.fins = 4;
// cout << f1.fins << endl;

// f1.swim();
// f1.eat();
// f1.breath();

//MULTILEVEL INHERITANCE
// dog d1;
// d1.eat();
// d1.breath();
// d1.tailWag();

//MULTILEVEL INHERITANCE
// TA tal;
// tal.name = "minu";
// tal.subject = "Computer Science";
// tal.cgpa = 9.5;
// cout << "TA name: " << tal.name << endl;
// cout << "TA subject: " << tal.subject << endl;  
    return 0;
}