#include <iostream>
#include <cstdlib> // Needed for abs() to handle negative numbers
using namespace std;

int main() {
    int n;
    cout << "enter n:" << endl;
    cin >> n;

    n = abs(n); // Optional: turns -452 into 452 so the sum is positive (11 instead of -11)

    int reverse = 0;
    while (n != 0) {
        int lastDigit = n % 10;   // Extract the last digit
        reverse =(reverse*10) +lastDigit;
        n = n / 10;               // Remove the last digit from n
    }

    cout << reverse << endl;
    return 0;
}
