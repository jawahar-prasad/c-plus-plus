#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter n:"<<endl;
    cin>>n;
    int add =0;
    if(n==0){
        add ==0;
    }else{
        while(n!=0){
            int lastdigit = n%10;
            add =add + lastdigit;
            n = n/10;
        }
    }
    cout<<add<<"";
    return 0;
}