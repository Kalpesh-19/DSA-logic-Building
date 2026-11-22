#include <iostream>
using namespace std;



int findGCD(int a, int b){
    
    if (b == 0) 
    {
        int gcd = a;
        return gcd;
    } 
    else 
    {
        while(true) 
        {
            if (b != 0) 
            {
                int a_mod_b = a % b;
                a = b;
                b = a_mod_b;
            }
            else
            {
                return a;
            }
            
        }
    }

}

//Improved Version by GPT
// int findGCD(int a, int b) {

//     while (b != 0) {
//         int remainder = a % b;
//         a = b;
//         b = remainder;
//     }

//     return a;
// }



int findLCM(int a, int b) {
    int LCM = ( a / findGCD(a, b) ) * b;
    return LCM;
}


int main() {

    int a, b;
    cout << "Enter a : ";
    cin >> a;

    cout << "Enter b : ";
    cin >> b;

    cout << "GCD of " << a << " and " << b << " is " << findGCD(a, b) << endl;
    cout << "LCM of " << a << " and " << b << " is " << findLCM(a, b) << endl;

    return 0;
}