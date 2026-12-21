#include<iostream>
using namespace std;
int main() {
    for(int i=1; i<=100; i++){// 100 times  loop will run
        if(i%2==0){
            cout<<i<<" ";
        }
    }
    for(int i=1; i<=100; i=i+2){// 50 times loop will run
        if(i%2!=0){
            cout<<i<<" ";
        }
    }
    return 0;
}