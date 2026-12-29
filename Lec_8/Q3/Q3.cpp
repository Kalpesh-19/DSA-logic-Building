// WAF to swap the max and min number in an array.

#include <iostream>
#include <climits>
using namespace std;


void findMaxMin(int arr[], int size) {
    int maximum = INT_MIN;  //Negative Infinity
    int minimum = INT_MAX;  //Positive Infinity

    int maxIndex = 0;
    int minIndex = 0;

    for (int i = 0; i < size; i++){
        if (arr[i] > maximum){
            maximum = arr[i];
            maxIndex = i;
        } 
        
        if (arr[i] < minimum) {
            minimum = arr[i];
            minIndex = i;
        } 
    }
    
    // int maxNumber = arr[maxIndex]; //Copy of  max number 
    // arr[maxIndex] = arr[minIndex];
    // arr[minIndex] = maxNumber;

    // OR 

    swap(arr[maxIndex], arr[minIndex]);
    
    for (int i = 0; i < size; i++) {
        cout << arr[i] << endl;
    }
}


int main(){
    int arr[] = {10, 5, 20, 8, 2, 15};
    int sz = 6;

    findMaxMin(arr, sz);
    return 0;
}