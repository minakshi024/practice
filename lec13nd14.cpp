#include <iostream>
#include <climits>
using namespace std;
//  //how array is passed to a function as passed by reference by pointer
//  void func(int arr[]){
//     arr[0] = 100;
//  }
//  //linear search function
//  void linSea(int arr[], int n, int key){
//     for (int i = 0; i < n; i++){
//         if(arr[i] == key){
//             cout << "Element found at index: " << i << endl;
//             break;
//         } else if(i == n-1){
//             cout << "Element not found" << endl;
//         }
//     }
// }
//SUBARRAYS FUNCTION 
// void printSubarrays(int arr[], int n) {
//     for (int start = 0; start < n; start++) {
//         for (int end = start; end < n; end++) {
//             for (int k = start; k <= end; k++) {
//                 cout << arr[k];
//             }
//             cout << ",";
//        }
//        cout << endl;
//     }
// }

 //MAX SUBARRAY SUM USNING BRUTEFORCE APPROACH
//  void maxSubarraySum1(int arr[],int n){
//     int maxSum = INT_MIN;
//                for (int start = 0; start < n; start++) {
//         for (int end = start; end < n; end++) {
//               int currentSum = 0;
//             for (int k = start; k <= end; k++) {
//                 currentSum += arr[k];
//             }
//            cout << currentSum << ",";
//            maxSum = max(maxSum, currentSum);
//        }
//        cout << endl;
//     }
//        cout << "maximum sum is: " << maxSum << endl;
//  }

// OPTIMISED BRUTE FORCE APPROACH
//  void maxSubarraySum2(int arr[],int n){
//     int maxSum = INT_MIN;
//                for (int start = 0; start < n; start++) {
//                 int currentSum = 0;
//         for (int end = start; end < n; end++) {
//              currentSum += arr[end];
//             cout << currentSum << ",";
//            maxSum = max(maxSum, currentSum);
//        }
//        cout << endl;
//     }
//     cout << "maximum sum is: " << maxSum << endl;
//  }


//MAX SUBARRAY SUM USING KADANE'S ALGORITHM
// void maxSubarraySum3(int arr[], int n) {
//     int maxSum = INT_MIN;
//     int currentSum = 0;

//     for (int i = 0; i < n; i++) {
//        currentSum += arr[i];
//        if(currentSum < 0){
//         currentSum = 0;
//        }else{
//         maxSum = max(maxSum, currentSum);
//        } 
//     }

//     cout << "Maximum subarray sum is: " << maxSum << endl;
// }

//BUY AND SELL STOCKS TO MAXIMISE PROFIT
// void maxProfit(int prices[], int n){
//     int bestBuy[100000];
//     bestBuy[0] = INT_MAX;
//     for(int i = 1; i < n; i++){
//         bestBuy[i] = min(bestBuy[i-1], prices[i-1]);
//     }
//     int maxProfit = 0;
//     for(int i = 0; i < n; i++){
//         int profit = prices[i] - bestBuy[i];
//         maxProfit = max(maxProfit, profit);
//     }
//     cout << "Maximum profit is: " << maxProfit << endl;
// }


//MAX OF WATER TRAPPED BETWEEN BUILDINGS
// void trapped(int height[], int n){
//     int leftMax[20000];
//     leftMax[0] = INT_MIN;
//     for(int i = 1; i < n; i++){
//         leftMax[i] = max(leftMax[i-1], height[i-1]);
//     }
//     int rightMax[20000];
//     rightMax[n-1] = INT_MIN;
//     for(int i = n-2; i >= 0; i--){
//         rightMax[i] = max(rightMax[i+1], height[i+1]);
//     }
//     for(int i = 0; i < n; i++){
//         int water = min(leftMax[i], rightMax[i]) - height[i];
//         if(water > 0){
//             cout << "Water trapped at index " << i << ": " << water << endl;
//         }
//     }

// }


//ASSIGNMENTS
//q1
bool ques1(int arr[], int n){
   for(int i=0; i < n; i++){
   for(int j=i+1; j < n; j++){
    if(arr[i] == arr[j]){
        return true;
    } else{
        return false;
    }
   }
}}


int main() {
    // int arr[]= {5,4,3,9,2};
    // int max = arr[0];
    // for (int i = 0; i < 5; i++)
    // {if(max < arr[i]){
    //     max = arr[i];
    // }}
    // cout << max << endl;

    // int arr[] = {1,2,3,4,5};
    // int a = 5;
    // int *ptr = &a;
    // cout << arr << endl;
    // cout << *arr << endl;
    // cout << *(arr+1) << endl; // arr[1]
    // cout << *(arr+2) << endl; // arr[2]

    //how array is passed to a function as passed by reference by pointer
    // int arr[] = {1,2,3,4,5};
    // func(arr);
    // cout << arr[0] << endl;

    //LINEAR SEARCH
    // int arr[] ={2,4,6,8,10};
    // int key = 10;
    //  int n = sizeof(arr)/sizeof(arr[0]);
    // for (int i = 0; i < n; i++){
    //     if(arr[i] == key){
    //         cout << "Element found at index: " << i << endl;
    //         break;
    //     } else if(i == n-1){
    //         cout << "Element not found" << endl;
    //     }
    // }
    //by function
    // int arr[] ={2,4,6,8,10};
    // int key = 10;
    // int n = sizeof(arr)/sizeof(arr[0]);
    // linSea(arr, n, key);

    //REVERSE AN ARRAY WITH EXTRA SPACE
    // int arr[] = {5,4,3,9,2};
    // int n = sizeof(arr)/sizeof(arr[0]);
    // int arr2[n];
    // for(int i = 0; i < n; i++){
    //     int j = n - 1 - i;
    //     arr2[i] = arr[j];
    // }
    // for(int i = 0; i < n; i++){
    //    arr[i] = arr2[i];
    //    cout << arr[i] << " ";
    // }

    //REVERSE AN ARRAY WITH NO EXTRA SPACE
    // int arr[] = {5,4,3,9,2};
    // int n = sizeof(arr)/sizeof(arr[0]);
    // int start = 0;
    // int end = n - 1;
    // while(start < end){
    //     swap(arr[start], arr[end]);
    //     start++;
    //     end--;
    // }
    // for(int i = 0; i < n; i++){
    //     cout << arr[i] << " ";
    // }


    //BINARY SEARCH
    // int arr[] = {2,4,6,8,10,12,14,16,18,20};
    // int  key = 12;
    // int n = sizeof(arr)/sizeof(arr[0]);
    // int start = 0;
    // int end = n - 1;
    // while(start < end){
    //     int mid = ( start + end) / 2;
    //     if(arr[mid] == key){
    //         cout << "Element found at index: " << mid << endl;
    //         break;
    //     } else if(arr[mid] < key){
    //         start = mid + 1;
    //     } else {
    //         end = mid - 1;
    //     }
    // }


    //SUBARARYS 
    // int arr[] = {1, 2, 3,4,5};
    // int n = sizeof(arr)/sizeof(arr[0]);
    // printSubarrays(arr, n);

    //MAX SUBARRAY SUM USNING BRUTEFORCE APPROACH
    // int arr[] = {2,-3,6,-5,4,2};
    // int n = sizeof(arr)/sizeof(arr[0]);
    // maxSubarraySum1(arr, n);

    //OPTIMISED BRUTE FORCE APPROACH
    // int arr[] = {2,-3,6,-5,4,2};
    // int n = sizeof(arr)/sizeof(arr[0]);
    // maxSubarraySum2(arr, n);

    //KADANE S ALGORITHM FOR MAX SUBARRAY SUM
    // int arr[] = {2,-3,6,-5,4,2};
    // int n = sizeof(arr)/sizeof(arr[0]);
    // maxSubarraySum3(arr, n);

    //BUY AND SELL STOCKS TO MAXIMISE PROFIT
    // int prices[] = {7,1,5,3,6,4};
    // int n = sizeof(prices)/sizeof(prices[0]);
    // maxProfit(prices, n);

    //MAX OF WATER TRAPPED BETWEEN BUILDINGS
    // int height[] = {4,2,0,6,3,2,5};
    // int n = sizeof(height)/sizeof(height[0]);  
    // trapped(height, n);

    //ASSIGNMENTS
    //ques1
    // int arr[] = {1,2,3,4,5};
    // int a = sizeof(arr)/sizeof(arr[0]);
    // ques1(arr, a);  
    // if(ques1(arr, a)){
    //     cout << "true" << endl;
    // } else{
    //     cout << "false" << endl;
    // }

    //ques2
    return 0;


}