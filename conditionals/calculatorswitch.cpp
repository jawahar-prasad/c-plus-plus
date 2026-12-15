#include<iostream>
using namespace std;
int main() {
    int n1, n2;
    cout<<"Enter n1: ";
    cin>>n1;
    char op;//operator
    cout<<"Enter operator(+,-,*,/): ";
    cin >> op;
    cout<<"Enter n2:";
    cin>>n2;
    switch(op) {
        case '+':
        cout<<n1+n2<<endl;
        break;
        case '-':
        cout<<n1-n2<<endl;
        break;
        case '*':
        cout<<n1*n2<<endl;
        break;
        case '/':
        cout<<n1/n2<<endl;
        break;
        default:
        cout<<"Invalid operator"<<endl;
        }
        return 0;
}