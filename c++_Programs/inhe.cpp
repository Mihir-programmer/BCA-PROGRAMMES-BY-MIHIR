#include<iostream>
using namespace std;

class b{

    int a,b;
    public:
        void show();
        void setvalue();
        int getvalue1();
        int getvalue2();
        
};

class d:public b{

    public:
        void display();
        void multi();
};

void b::show(){

    cout<<a<<endl;
    cout<<b<<endl;
}

void b::setvalue(){


    a=10;
    b=20;
}

int b::getvalue1(){

    return a;
}
int b::getvalue2(){

    return b;
}

void d::display(){

    cout<<getvalue1()<<endl;
    cout<<getvalue2()<<endl;
}

void d::multi(){

    cout<<"multiplication :"<<getvalue1()*getvalue2()<<endl;;
}
int main(){


    d d;
    d.setvalue();
    d.show();
    d.getvalue1();
    d.getvalue2();
    d.display();
    d.multi();
    return 0;
}

