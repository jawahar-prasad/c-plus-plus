#include<iostream>
using namespace std;
int main() {
    float x = 5/2;
    cout<<x<<endl;//we  will get 2 because 5 and 2 are integers and the result of integer division is also an integer. To get the correct result we can use type casting.
    float y  = (float)5/2;
    cout<<y;
    return 0;
    
}