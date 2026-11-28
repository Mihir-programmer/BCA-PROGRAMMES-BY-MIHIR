#include<iostream>
#include<cmath>
using namespace std;


main(){

    float p,r,a,n,ci;
    cout<<"Enter value P\n";
    cin>>p;
    cout<<"Enter value r\n";
    cin>>r;
    cout<<"Enter value N\n";
    cin>>n;
    a=p*pow((1+r/100),n);
    ci=a-p;
    cout<<"The compound interest is "<<a<<endl;
    cout<<"The Amount is" <<ci<<endl;
}