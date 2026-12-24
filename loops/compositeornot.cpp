#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter n:"<<endl;
    cin>>n;
    for(int i=2; i<=n/2; i++){
        if(n%i==0){
            cout<<n<<" is a composite number"<<endl;
            break;
        }
        else{
            cout<<n<<" is a prime number"<<endl;
            break;//break is used because whenever the  condition is satisfied it will break the loop and give the highest factor other than n
        }
    }
    return 0;
}