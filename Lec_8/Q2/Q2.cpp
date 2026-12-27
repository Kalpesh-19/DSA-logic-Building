// WAF to calculate sum and product of all number in an array.

#include <iostream>
using namespace std;

// for sum and product
void sumAndProduct(int arr[], int sz){
    int sum = 0;
    int product = 1;

    for (int i = 0; i < sz; i++) {
        sum += arr[i];
        product *= arr[i];
    }

    cout << "Sum of numbers in an array : " << sum << endl;
    cout << "Product of numbers in an array : " << product << endl;

}


int main() {
    int arr[] = {5, 5, 3, 1};
    int sz = 4;

    sumAndProduct(arr, sz);

    return 0;
}