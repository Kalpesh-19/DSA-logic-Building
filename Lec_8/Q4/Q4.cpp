// WAF to print all unique values in an array

#include <iostream>
using namespace std;

void findUniqueValues(int arr[], int sz){

    for(int i = 0; i < sz; i++){
        int count = 0;

        for(int j = 0; j < sz; j++){
            if (arr[i] == arr[j]) {
                count += 1;
            }
        }

        if(count == 1){
            cout << arr[i] << " ";
        }

    }
}



int main(){
    int arr[] = {1, 2, 3, 2, 4, 5, 1, 6};
    int size = 8;

    findUniqueValues(arr, size);

    return 0;
}