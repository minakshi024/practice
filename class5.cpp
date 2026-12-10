#include <iostream>
using namespace std;

int main() {
    // for(int i =1; i <=4 ; i++){
    //     for (int j = 0; j <= 4; j++)
    //     {
    //        cout << i <<" " ;
    //     }
    //     cout << endl;
    // }
//pattern 1          star pattern
int n;
cin >> n;
// for(int i = 1; i <= n; i++){
//     for(int j = 1; j <= i; j++){
//         cout << "*";
//     }
//     cout << endl;
// }

//pattern 2        inverteed star pattern
// for(int i = 1; i <= n; i++){
//     for(int j=1; j <= n-i+1;j++){
//         cout << "*";
//     }
//     cout << endl;}


//pattern 3          half pyramid pattern
// for(int i = 1; i <= n; i++){
//     for(int j=1; j <= i;j++){
//         cout << j;
//     }
//     cout << endl;

//     }

//pattern 4          character pyramid pattern
// char ch = 'A';
// for(int i = 1; i <= n; i++){
//     for(int j=1; j <= i;j++){
//         cout << ch;
//         ch++;
//     }
//     cout << endl;
//     }

//pattern 5         hollow recatngle pattern
// for (int i = 1; i <= n; i++)
// {
//     cout << "*";
//     for (int j = 1; j < n; j++)
//     {
//         if(i == 1 || i == n)
//         {
//             cout << "*";
//         }
//         else
//         {
//             cout << " ";
//  }
//     }
//     cout << "*" << endl;
// }
// cout << endl;

//pattern 6    inverted and rotated half pyramid
// for (int i = 1; i <= n; i++){
//      for (int k = 1; k <= (n-i); k++){
//             cout << " ";
//         }
//     for (int j = 1; j <= i; j++){
//       cout<< "*";
//     }
//         cout << endl;
// }


//pattern 7        floyd's triangle
// int count = 1;
// for (int i = 1; i <= n; i++){
//     for (int j = 1; j <= i; j++){
//         cout << count++ << " " ;  
//       }
    
//     cout << endl;}


//pattern 8       diamond pattern
// for (int i = 1; i <= n; i++){
//     for (int j = 1; j <= (n-i); j++){
//             cout << " ";
//         }

//         for (int j = 1; j <= (2*i-1); j++){
//             cout << "*";
//         }
//         cout << endl;
//     }
//    for (int i = n; i >= 1; i--){
//     for (int j = 1; j <= (n-i); j++){
//             cout << " ";
//         }

//         for (int j = 1; j <= (2*i-1); j++){
//             cout << "*";
//         }
//         cout << endl;}

//assignment 
//q2
// for(int i = 0; i <= n; i++){

//     for(int j = 1; j <= n-i-1; j++){
//         cout << " ";}

//     for(int j = 0; j <n; j++){
//         cout << "*";
//     }
//     cout << endl;
// }

//q3
for(int i = 1; i <= n; i++){
    for(int j = 1; j <= n-i; j++){
        cout << " ";
    }
    for(int j = i; j >= 1; j--){
        cout << j;
    }

    for(int j = 2; j <= i; j++){
        cout << j;
    }   
    cout << endl;

}

     return 0; 
}
