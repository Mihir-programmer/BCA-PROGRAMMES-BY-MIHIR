#include<iostream>
using namespace std;

class add{

    int a,b,c;
    public:
        add();
        void printdata();
        void sum();
};

add :: add(){

    cout<<"Enter value of a:"<<endl;
    cin>>a;
    cout<<"Enter value of b:"<<endl;
    cin>>b;
}

void add::sum(){

    c=a+b;
    cout<<"The addition : "<<c<<endl;
}

void add::printdata(){

    cout<<"The value of a:"<<a<<endl;
    cout<<"The value of b:"<<b<<endl;
}

int main(){


    add a1;
    a1.printdata();
    a1.sum();
}