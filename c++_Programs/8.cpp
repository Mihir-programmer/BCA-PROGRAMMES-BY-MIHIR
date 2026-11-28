#include<iostream>
using namespace std;
void swap(float *a,float *b){
    float c;
    c=*a;
    *a=*b;
    *b=c;
}
main(){
    float a,b,c;
    cout<<"enter values"<<endl;
    cin>>a>>b;
    swap(&a,&b);
    cout<<"The swap values are "<<a<<" "<<b;
}