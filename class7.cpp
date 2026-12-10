#include <iostream>
using namespace std;
// binary to decimal conversion
// void binToDec(int binNum){
//     int n = binNum;
//     int decNum = 0;
//     int pow = 1;
//     while(n>0){
//         int lastDigit = n%10;
//         decNum += lastDigit*pow;
//         pow*=2;
//         n/=10;
//     }
//     cout<<decNum<<endl;
// }

//decimal to binary conversion
void decToBin(int decNum){
    int n = decNum;
    int binNum = 0;
    int pow = 1;
    while(n>0){
        int lastDigit = n%2;
        binNum += lastDigit*pow;
        pow*=10;
        n/=2;
    }
    cout<<binNum<<endl;
}       
int main() {
    // binToDec(1101);
     return 0;
}