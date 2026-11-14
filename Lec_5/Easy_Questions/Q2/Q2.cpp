#include <iostream> 
using namespace std;


//Function 1 --  Reverse the given Number
int reverseNumber(int n) {

    int rev_num = 0;
    while (n > 0){
        int lastDigit = n % 10;
        rev_num = rev_num * 10 + lastDigit;
        n = n / 10;
    }
    
    return rev_num;

}


//Function 2 -- Check palindrome or not
bool isPalindrome(int n) {

   int rev_num = reverseNumber(n);

   if (rev_num == n){
        return true;
   }
   else {
        return false;
   }

}


int main() {
    int number;
    cout << "Enter number to check whether it is palindrome or Not ?  ";
    cin >> number;

    if (number >= 0) {
        bool result = isPalindrome(number);

        if (result == true) {
            cout << number << " is Palindrome" << endl;
        }
        else {
             cout << number << " is not Palindrome" << endl;
        }

    }
    else {
        cout << number << " is not Palindrome" << endl;
    }

    return 0;
}