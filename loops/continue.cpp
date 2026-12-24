#include<iostream>
using namespace std;
int main(){
    for(int i=1; i<=20; i++){
        if(i==3 || i==13){
            continue;}//continue is used to skip the iteration of the loop whenever the condition is satisfied
        cout<<i<<" ";
    }
    return 0;
}
