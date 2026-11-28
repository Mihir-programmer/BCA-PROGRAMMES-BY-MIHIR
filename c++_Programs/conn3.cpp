#include<iostream>
using namespace std;

class point{

    int a,b;
    public:
        point(int,int);
        point(){

            a=0;
            b=0;
        }
        void printdata();
        void sum(point p1,point p2);
};

point::point(int p,int q){

    a=p;
    b=q;
}

void point::printdata(){

    cout<<"The values are\n"<<a<<" "<<b<<endl;
} 

void point:: sum(point p1,point p2){

    cout<<"The addition of a :"<<p1.a+p2.a<<endl;
    cout<<"The addition of b :"<<p1.b+p2.b<<endl;

}

int main(){

        int p,q,x,y;
        cout<<"The value of p :"<<endl;
        cin>>p;
        cout<<"The value of q :"<<endl;
        cin>>q;
        cout<<"The value of x :"<<endl;
        cin>>x;
        cout<<"The value of y :"<<endl;
        cin>>y;
        point p1(p,q),p2(x,y);
        p1.printdata();
        p2.printdata();

        point p3;
        p3.sum(p1,p2);
}