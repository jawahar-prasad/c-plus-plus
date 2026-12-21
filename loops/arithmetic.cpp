#include<iostream>
using namespace std;
int main() {
    int n;
    cout<<"enter the number of times :";
    cin>>n;
    //4 7 10 13 ....
    for(int i=1; i<=n; i++){
cout<<4+(i-1)*3<<" "<<endl;

    }
    //OR
int a =4;
for(int i=1; i<=n; i++){
    cout<<a<<". ";
    a=a+3;
}
return 0;
}