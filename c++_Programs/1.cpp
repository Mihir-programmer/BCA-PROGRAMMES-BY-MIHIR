#include<iostream>
using namespace std;
main(){

    float p,r,n,a,i;
    cout<<"enter value for P\n";
    cin>>p;
    cout<<"enter value for r\n";
    cin>>r;
    cout<<"enter value for n\n";
    cin>>n;

    i=(p*r*n)/100;
    a=p+i;
    cout<<"The simple interest is"<<i<<endl;
    cout<<"The Amount is"<<a<<endl;
}