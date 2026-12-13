#include <iostream>
using namespace std;
// SPIRAL MATRIX
// void printSpiral(int arr[][4], int n, int m){

//     int srow = 0, scol = 0;
//     int erow = n-1, ecol = m-1;

//     while(srow <= erow && scol <= ecol){

//         // Top row
//         for(int i = scol; i <= ecol; i++){
//             cout << arr[srow][i] << " ";
//         }
//         srow++;

//         // Right column
//         for(int i = srow; i <= erow; i++){
//             cout << arr[i][ecol] << " ";
//         }
//         ecol--;

//         // Bottom row
//         if(srow <= erow){
//             for(int i = ecol; i >= scol; i--){
//                 cout << arr[erow][i] << " ";
//             }
//             erow--;
//         }

//         // Left column
//         if(scol <= ecol){
//             for(int i = erow; i >= srow; i--){
//                 cout << arr[i][scol] << " ";
//             }
//             scol++;
//         }
//     }
// }

//DIAGONAL SUM
// void diagonalSum( int arr[][3], int n, int m){
//     int pd = 0;
//     int sd = 0;
//     for(int i = 0; i < n; i++){
//         for (int j= 0; j <n; j++){
//             if(i == j){
//                 pd += arr[i][j];
//             }
//             else if(i + j == n-1){
//                 sd += arr[i][j];
//             } else if(i == j && i+j == n-1){
//                 pd -= arr[i][j];
//             }
//         }
//     }
//     cout << "Diagonal Sum: " << pd+sd << endl;
// }


//SEARCH IN SORTED ARRAY

int main() {
    // input and output in 2d array
// int n = 3, m=4;
//  int arr[n][m];
//  for (int i = 0; i < n; i++)
//  {for (int j = 0; j < m; j++)
//     {
//         cin >> arr[i][j];
//     }}
//  for (int i = 0; i < n; i++)
//  {   
//     for (int j = 0; j < m; j++)
//     {
//         cout << arr[i][j] << " ";}}


//SPIRAL MATRIX QUESTION
int n = 4, m = 4;

int arr[4][4] = {
    {1,2,3,4},
    {5,6,7,8},
    {9,10,11,12},
    {13,14,15,16}
};



// printSpiral(arr, n, m);



//DIAGONAL SUM QUESTION
// diagonalSum(arr, n, m);


//SEACH IN SORTED ARRAY









//MATRIX POINTERS
    int mat[4][4] = {
    {1,2,3,4},
    {5,6,7,8},
    {9,10,11,12},
    {13,14,15,16}
};
cout << mat << "=" <<  &mat[0][0] <<  endl;
cout << mat+1 << "!=" <<  &mat[0][1] <<  endl;
cout << mat+1 << "=" <<  &mat[1][0] <<  endl;



     return 0;
}