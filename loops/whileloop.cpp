#include<iostream>
using namespace std;
int main(){
    int i = 1;
    while(i<=10){
        cout<<i<<" ";
        i++;
    }
    //or
    int j = 1;
    for(; j<=10; ){//for loop without initialization and increment
        cout<<j<<" ";
        j++;
    }
    return 0;
}
