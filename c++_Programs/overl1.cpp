#include<iostream>
using namespace std;


class complex{

    int x,y;
    public:
        complex(){
            x=y=0;
        }
        complex(int a,int b){
            x=a;
            y=b;
        }
        void display(){
            cout<<x<<"+j"<<y<<""<<endl;
        }
        complex operator+(complex c);
};

complex complex:: operator+(complex c){
 
    complex temp;
    temp.x=x+c.x;
    temp.y=y+c.y;
    return temp;
}

int main(){


    complex c1,c2,c3;
    c1=complex(1,3);
    c2=complex(4,5);
    c3=c1+ c2;
    c1.display();
    c2.display();
    c3.display();
    return 0;
}