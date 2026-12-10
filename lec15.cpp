#include <iostream>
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
void selection(int arr[], int n){
  for(int i = 0; i < n-1; i++){
    int minIndex = i;
    for(int j= i+1; j <n; j++){
        if(arr[j] < arr[minIndex]){
            minIndex = j;
        }
    }
    if(minIndex != i){
        swap(arr[i], arr[minIndex]);
    }
  }
}
int main() {
    
    int arr[] = {5,4,1,3,2};
    int n = sizeof(arr)/sizeof(arr[0]);

    //BUBBLE SORT
    // bubble(arr, n);
    // for(int i = 0; i < n; i++){
    //     cout << arr[i] << " ";
    // }

    //SELECTION SORT
    selection(arr, n);
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
     return 0;
}