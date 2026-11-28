#include<iostream>
using namespace std;

class employee{

    int empid;
    char name[50];
    float bs,hra,da,pf,it,ns;
    public:
        void empdetails();
        void printdetails();
        void calculate();
        
};
void employee::empdetails(){
    
    cout<<"Enter id of employess"<<endl;
    cin>>empid;
    cout<<"Enter name of employess"<<endl;
    cin>>name;
    cout<<"Enter Your base salary"<<endl;
    cin>>bs;

}
void employee:: printdetails(){
    
    cout<<"Employes ID : "<<empid;
    cout<<"Employes's Name : "<<name<<endl;
    cout<<"Base Salary : "<<bs<<endl;
    cout<<"Net Salary : "<<ns<<endl;
}

void employee::calculate(){

    hra=bs*0.12;
    da=bs*0.1;
    pf=bs*0.10;
    it=bs*0.15;
    ns=bs+hra+da-pf-it;

}
int main(){

    employee e1[100];
    int i;
    for(i=0;i<=2;i++){

        e1[i].empdetails();
    }
    for(i=0;i<=2;i++){

        e1[i].calculate();
    }
    for(i=0;i<=2;i++){

        e1[i].printdetails();
    }
}