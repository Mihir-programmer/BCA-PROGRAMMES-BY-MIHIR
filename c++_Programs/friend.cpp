#include<iostream>
using namespace std;

class meet{

    char *vehical;
    public:
        meet(){
            vehical=(char *)"Activa";
        }
        friend void display(meet m);
};

void display(meet m){

    cout<<"Vehical :"<<m.vehical<<endl;

}

int main(){

    meet m1;
    display(m1);
    return 0;
}