#include<iostream>
using namespace std;

class B;
class A{

    int x;
    public:
    void inputdata(int p);
    void printdata();
    friend void swap(A &a,B &b);
};
class B{

    int y;
    public:
    void inputdata(int q);
    void printdata();
    friend void swap(A &a,B &b);
};
void A::inputdata(int p){

x=p;

}
void B::inputdata(int q){

y=q;

}

void A::printdata(){

    cout<<"The value is :"<<x<<endl;
}
void B::printdata(){

    cout<<"The value is :"<<y<<endl;
}

void swap(A &a ,B &b){

    int temp= a.x;
    a.x=b.y;
    b.y=temp;

}

int main(){

    A a;
    B b;
    int p,q;
    cout<<"Enter value: "<<endl;
    cin>>p;
    cout<<"Enter value: "<<endl;
    cin>>q;
    a.inputdata(p);
    a.printdata();
    b.inputdata(q);
    b.printdata();
    swap(a,b);
    a.printdata();
    b.printdata();
}