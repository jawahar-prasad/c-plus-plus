#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter n:"<<endl;
    cin>>n;
    for(int i=1; i<=n; i++){
        if(n%i==0){
            cout<<i<<" ";
        }
    }
    //highest common factor other than n
  int f =1;
    for(int i=n/2; i>=1; i--){
        if (n%i==0)
        {
            f=i;
            break;//break is used because whenever the  condition is satisfied it will break the loop and give the highest factor other than n
        }
    }
    cout<<f;
    return 0;
    }