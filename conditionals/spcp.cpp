#include <iostream>
using namespace std;
int main(){
    int cp;
    cout <<"enter cost price :";
    cin>>cp;
    int sp;
    cout <<"enter selling price :";
    cin>>sp;
    if(sp > cp){
        cout <<"profit = "<<sp-cp<<endl;
    }
    else if(cp > sp){
        cout <<"loss = "<<cp-sp<<endl;
    }
    else{
        cout <<"no profit no loss"<<endl;
    }
    return 0;
}