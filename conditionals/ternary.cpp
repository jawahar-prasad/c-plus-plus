#include<iostream>
using namespace std;    
int main() {
    int n;
    cout << "Enter n:";
    cin  >>n;
    // (condition) ? (if true) :  (if false)
    (n%2==0) ? cout << n << " is even" : cout << n << " is odd";
}
//• Condition (n%2==0): Uses the modulus operator (%) to find the remainder when n is divided by 2. If the remainder is 0, the condition is true.
//• If True (?): Prints <n> is even.
//• If False (:): Prints <n> is odd.