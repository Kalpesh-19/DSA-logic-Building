#include <iostream>
using namespace std;


int sumOfDigits(int n) {
    int total = 0;

    while (n > 0) {
        int lastDigit = n % 10;
        total += lastDigit;
        n = n / 10;
    }

    return total;
}


int main() {

    int n;
    cout << "Enter the Number : "; 
    cin >> n;

    cout << "sum of digits : " << sumOfDigits(n) << endl;

    return 0;
}