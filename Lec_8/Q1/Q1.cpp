// Find index of smallest & largest number in an array.

#include <iostream>
#include <climits>
using namespace std;


// for largest number 
int find_largest_index(int arr[], int size){
    int largest = INT_MIN;  // Negative Infinity
    int idx_of_largest = 0;

    for(int i = 0; i < size; i++){
        if (arr[i] > largest){
            largest = arr[i];
            idx_of_largest = i;
        }
    }

    return idx_of_largest;

}



// for smallest number
int find_smallest_index(int arr[], int size){
    int smallest = INT_MAX;  // positive Infinity
    int idx_of_smallest = 0;

    for(int i = 0; i < size; i++){
        if (arr[i] < smallest){
            smallest = arr[i];
            idx_of_smallest = i;
        }
    }

    return idx_of_smallest;

}


int main() {
    // for largest number
    int arr1[] = {5, 15, 22, 1, 15, 24};
    int sz1 = 6;

    cout << "Index of largest number in an array : " << find_largest_index(arr1, sz1) << endl;


    // for smallest number
    int arr2[] = {5, 15, 22, 1, -15, 24};
    int sz2 = 6;

    cout << "Index of smallest number in an array : " << find_smallest_index(arr2, sz2) << endl;

    return 0;
}