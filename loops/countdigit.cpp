#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter n:"<<endl;
    cin>>n;
    int temp =n;// Save original value of n so the first loop doesn't destroy it

    int count =0;
    while(n>0){
        n = n/10;
        count++;
    }
    cout<<count<<" ";
    // Save original value of n so the first loop doesn't destroy it
    n =temp;// Restore original n
    int tally =0;
    if(n==0){
        count = 1;
    }else{
        while(n!=0){
            n=n/10;
            tally++;
        }
    }
     cout<<tally<<" ";
    return 0;
}