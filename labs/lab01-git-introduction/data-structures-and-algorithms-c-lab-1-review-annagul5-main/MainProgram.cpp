#include "functions.hpp"
//#include <iostream>
#include <stdexcept>

// Implement each function. Keep unfinished stubs so the project still compiles.
// Do not add main(); Catch2 supplies it.
int sumArray(const int arr[], int n) {
    int sum = 0;
    for (int i =0; i<n; i++){
         sum += arr[i];
    }
       return sum;
}
int findMax(const int arr[], int n) {

   int MaxNum = arr [0];
    for(int i = 1; i<n; i++){
        if(arr[i]>= MaxNum){
            MaxNum= arr[i];
        }
    }

    return MaxNum;

}
void reverseArray(int arr[], int n) {
    
    int left = 0;
    int right = n-1;

    while (left < right){
        int temp = arr[left];
        arr[left] = arr [right];
        arr[right] = temp;
        left ++;
        right --;
    }
    
    /*for (int i = 0; i< n/2; i++){
        int temp = arr[n-1-i];
        arr[n-1-i] = arr[i];
        arr[i]= temp;
    }*/
    

}
bool isSorted(const int arr[], int n) {
//Return true if the first n elements are sorted in non-decreasing (ascending, duplicates allowed) order, false otherwise. Arrays with 0 or 1 elements are always sorted.
  for ( int i = 1; i<n; i++ ){
      if (arr [i] < arr[i-1]){
          return false;
      }
  }
    return true;
}
int countGreaterThanAverage(const int arr[], int n) {
//Return how many of the first n elements are strictly greater than the average of all n elements.

    int sum = sumArray (arr,n);
    int count = 0;
    for (int i = 0; i < n; i++){
        if(arr[i]* n > sum) count++;
        }
    return count;
    }
    

