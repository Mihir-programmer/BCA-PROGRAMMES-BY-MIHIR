#include<iostream>
using namespace std;
main(){

    int n,a,rem,temp,sum=0;
    cout<<"Enter the Number"<<endl;
    cin>>n;
    temp=a;
    do{
        rem=a%10;
        sum=sum+(rem*rem*rem);
        a=a/10;
        
    }while(a>0);
    if(temp=a){
        cout<<"Number is armstrong";
    }
    else{
        cout<<"Number is not armstrong";
    }
}