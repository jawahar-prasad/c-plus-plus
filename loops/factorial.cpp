#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter n:";
    cin>>n;
    long long i=1;// Use long long so larger factorials don't overflow as quickly up to 20

    while(n>0){
        i= i*(n);
        n--;
    }
    cout<<i<<" "<<endl;
    return 0;
}