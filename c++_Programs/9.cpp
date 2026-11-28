#include<iostream>
using namespace std;
float value(float p, int n,float r=0.15){
    int year =1;
    float sum=p;
    while(year<=n){
        sum=sum*(1+r);
        year=year+1;
    }
    return(sum);
}
void printline(char ch='*',int len=40){

    for(int i=1;i<=len;i++){
        cout<<ch;
    }
    cout<<endl;
}

int main(){

    float amount;
    printline();
    amount=value(5000.00,5);
    cout<<"\n Final value ="<<amount<<endl<<endl;
    amount=value(10000.00,5,0.30);
    cout<<"\n Final value ="<<amount<<endl<<endl;
    printline('=');
}