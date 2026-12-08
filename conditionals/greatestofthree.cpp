#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"enter the numbers :";
    cin>>a>>b>>c;
    if(a>b && a>c){
        cout<<a<<"a is greatest";

    }
    else if(b>a && b>c){
        cout<<b<<"b is greatest";

    }
    else{
        cout<<c<<"c is greatest";
    }
    return 0;
}