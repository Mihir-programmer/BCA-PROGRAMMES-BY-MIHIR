#include<iostream>
using namespace std;

class arr{
    int a[5];
    public:
        arr(int *s){
            int i;
            for(i=0;i<5;i++){
                a[i]=s[i];
            
            }
        }
        int operator[](int k){

            return(a[k]);
        }
};
int main(){

    int x[5]={10,20,30,40,50};
    arr a(x);
    for(int i=0;i<5;i++){
        cout<<x[i]<<"\t";
    
    }
}