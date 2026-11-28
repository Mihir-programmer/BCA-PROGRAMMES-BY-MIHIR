#include<iostream>
using namespace std;


class space{

    int p;
    public:
        void input(){
            cout<<"Input value:";
            cin>>p;
        }
        void display(){
            cout<<p<<endl;
        };
        void operator-();
        
};

void space::operator-(){

    p=-p;
}

int main(){

    
    space s;
    s.input();
    s.display();
    -s;
    s.display();
    return 0;
}