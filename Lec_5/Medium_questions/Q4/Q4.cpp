#include <iostream>
using namespace std;


//To count total no of digits.
int countDigits(int n) {
    int totalDigits = 0;
    if (n >= 0) {
        while (n > 0) {
            int lastDigit = n % 10;
            totalDigits += 1;
            n /= 10;
        }
    }
    else {
        cout << " Please Valid Number " << endl;
    }

    return totalDigits;
}

//To count total with exponent.
int powerInt(int n, int exponent ) {
    int total = 0;
    
    while(n > 0) {
        int lastDigit = n % 10;
        for (int i = 1; i <= exponent; i++) {
            lastDigit *= exponent;
        }
        
        total = lastDigit;
        n /= 10;
        
    }

    return total;
}



int main() {

    int a;
    cout << "Enter The Number : ";
    cin >> a;

    // cout << "Total Digits in " << a << " are " << countDigits(a) << endl;
    cout << powerInt(a, countDigits(a)) << endl;
    return 0;

}