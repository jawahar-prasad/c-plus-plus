#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the marks: ";
    cin >> n;

    if (n < 0 || n > 100) {//"|| is used for logical OR operator"
        cout << "Invalid marks";
    } else if (n >= 81) {
        cout << "A grade";
    } else if (n >= 61) {
        cout << "B grade";
    } else if (n >= 41) {
        cout << "C grade";
    } else if (n >= 21) {
        cout << "D grade";
    } else {
        cout << "E grade";
    }

    return 0;
}
