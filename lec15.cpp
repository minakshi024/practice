#include <iostream>
#include <climits>
using namespace std;

//BUBBLE SORT
// void bubble(int arr[], int n){
//     for(int i =0; i <n-1; i++){
//         for( int j=0; j < n-1-i; j++){
//             if(arr[j] > arr[j+1]){
//                 swap(arr[j], arr[j+1]);
//             }
//         }
//     }
// }

//SELECTION SORT
// void selection(int arr[], int n){
//   for(int i = 0; i < n-1; i++){
//     int minIndex = i;
//     for(int j= i+1; j <n; j++){
//         if(arr[j] < arr[minIndex]){
//             minIndex = j;
//         }
//     }
//     if(minIndex != i){
//         swap(arr[i], arr[minIndex]);
//     }
//   }
// }

//INSERTION SORT
// void insertion(int arr[], int n){
//     for(int i = 1; i < n; i++){
//         int curr = arr[i];
//         for(int j =0; j <i; j++){
//             if(curr < arr[j]){
//                 swap(arr[i], arr[j]);
//             }
//         }
//     }
// }

//COUNTING SORT
// void countSort(int arr[], int n){
//     int freq[10000];
//     int minVal = INT_MAX, maxVal = INT_MIN;
//     for(int i =0; i <n; i++){
//         minVal = min(minVal, arr[i]);
//         maxVal = max(maxVal, arr[i]);
//     }
//     //1st step
//     for(int i =0; i < n; i++){
//         freq[arr[i]]++;
//     }

//     //2nd step
//     for(int i = minVal, j = 0; i <= maxVal; i++){
//         while(freq[i] > 0){
//             arr[j++] = i;
//             freq[i]--;
//         }
//     }
// }


//practice question 
// void insertion(char arr[], int n){
//     for(int i = 1; i < n; i++){
//         int curr = arr[i];
//         for(int j =0; j <i; j++){
//             if(curr > arr[j]){
//                 swap(arr[i], arr[j]);
//             }
//         }
//     }
// }

int main() {
    
    // int arr[] = {5,4,1,3,2};
    // int n = sizeof(arr)/sizeof(arr[0]);

    //BUBBLE SORT
    // bubble(arr, n);
    // for(int i = 0; i < n; i++){
    //     cout << arr[i] << " ";
    // }

    //SELECTION SORT
    // selection(arr, n);
    // for(int i = 0; i < n; i++){
    //     cout << arr[i] << " ";
    // }

    //INSERTION SORT
    // insertion(arr, n);
    // for(int i = 0; i < n; i++){
    //     cout << arr[i] << " ";
    // }

//COUNNTING SORT
// int arr[] = {1,4,1,3,2,4,3,7};
// int n = sizeof(arr)/sizeof(arr[0]);

//     countSort(arr, n);
//     for(int i = 0; i < n; i++){
//         cout << arr[i] << " ";
//     }

//practice questions
// char arr[] = {'f', 'b', 'a', 'e', 'd', 'c'};
//     int n = sizeof(arr)/sizeof(arr[0]);
// insertion(arr, n);
//     for(int i = 0; i < n; i++){
//         cout << arr[i] << " ";
//     }
    return 0;
}