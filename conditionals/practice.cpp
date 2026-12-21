#include<iostream>
using namespace std;
int main() {
    int x =3,y,z;//because of heirarchy of operators, assignment operator has right to left associativity
    y =x=10;//right to left associativity,because both oprators  are assignment operators, so first x=10 will be executed and then y=x will be executed, so y will also become 10
    z = x < 10;//less than operator,therefore z will become 0 because x is not less than 10
    cout<<x<< " " << y << " " << z << endl;
    return 0;
}