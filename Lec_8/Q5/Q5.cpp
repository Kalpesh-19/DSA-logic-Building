// WAF to print intersection of 2 arrays

#include <iostream> 
using namespace std;


void printIntersection(int arr1[], int arr2[], int szArr1, int szArr2){
    for(int i = 0; i < szArr1; i++){
        bool found = false;
        bool alreadyExists = false;

        for(int j = 0; j < szArr2; j++){
            if( arr1[i] == arr2[j]){
                found = true; 
            }
        }

        for (int z = 0; z < i; z++){
            if (arr1[z] == arr1[i]){
                alreadyExists = true;
            }
        }


        if(found == true && alreadyExists == false){
            cout << arr1[i] << endl;
        }
    }
}



int main(){
    int arr1[] = {1, 2, 2, 3, 5};
    int sz1 = 5;
    int arr2[] = {2, 2, 3, 4, 8};
    int sz2 = 5;

    printIntersection(arr1, arr2, sz1, sz2);
    return 0;
}
