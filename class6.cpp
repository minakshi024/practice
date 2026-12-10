#include <iostream>
using namespace std;
# include <cmath>


// void sayHello(){
//     cout << "Hello, World!" << endl;
// }

//SYNTAX WITH PAARAMETERS
// int sum(int a, int b){
//     int sum =a + b;
//     return sum;
// }

//practice question 
// int product(int a, int b){
//     return a*b;
// }


// void check(int a){
//     if(a%2 == 0){
//         cout << "Even number" << endl;
//     }
//     else{
//         cout << "Odd number" << endl;
//     }
// }/

//factorial of a no
int fact(int n){
if(n==0 || n==1){
    return 1;
} else{
    
    return n*fact(n-1);
}
}

// prime no or not
bool isPrime(int n){
    for(int i = 2; i <= sqrt(n); i++){
        if(n%i == 0){
            return false;
        } else{
            return true;
        }
    }
    return true;
}


//binomial coefficient
int factorial(int n){
    if(n==0 || n==1){
        return 1;
    } else{
        return n*factorial(n-1);
    }
}
int binCoeff(int n, int r){
    return factorial(n)/(factorial(r)*factorial(n-r));
}

//assignment 
//q2
int sumOfdig(int n){
    if(n==0){
        return 0;
    } else{
        return n%10 + sumOfdig(n/10);
    }
}
//q3
void output(int a, int b){
    cout << a*a+b*b + 2*a*b << endl;
}
//q5
char characters(char ch){
    if(ch == 'z'){
        return 'a';
    } else{
        return ch+1;
    }
}



int main() {
    // cout << sum(5, 10) << endl;
    // cout << product(5, 10) << endl;
    // check(5);
    // check(6);
    // cout << fact(5) << endl;
    //cout << isPrime(17) << endl;
    // cout << binCoeff(4, 2) << endl;
    // cout << sumOfdig(1234) << endl;
    // output(2, 3);
    cout << characters('a') << endl;
    return 0;
}