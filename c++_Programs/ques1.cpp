#include<iostream>
using namespace std;

class employee{

    int eno;
    char name[30];
    float bs;
    public:
        void input(){

            cout<<"Enter employee number"<<endl;
            cin>>eno;
            cout<<"Enter Employee name"<<endl;
            cin>>name;
            cout<<"Enter base salary";
            cin>>bs;    
        }
       
        void display(){
            
            cout<<"Employee number :"<<eno<<endl;
            cout<<"Employee Name :"<<name<<endl;
            cout<<"Base Salary :"<<bs<<endl;
        }
        float getsal(){
            
            return bs;
        }      
};

class calculation:public employee{

    float da;
    float hra;
    float pf;
    float it;
    float bbs;
    public:
        void calculate(){
            da=getsal()*0.1;
            hra=getsal()*0.20;
            pf=getsal()*0.15;
            it=getsal()*0.12;
            bbs=getsal();
            
        }

        void show(){
            calculate();
            display();
            cout<<"Da :"<<da<<endl;
            cout<<"Hra :"<<hra<<endl;
            cout<<"Pf :"<<pf<<endl;
            cout<<"It :"<<it<<endl;
            
        }
        float getdata(){
            calculate();
            return getsal()+da+hra-pf-it;
        }
};

class netsalary:public calculation{

    protected:
    float ns;
    public:
        void netcal(){

            ns=getdata();

        }
        void displayns(){
                
                
                cout<<endl;
                cout<<endl;
                cout<<"<-------------------------------------------------------------->"<<endl;
                show();
                cout<<"Net salary :"<<ns<<endl;
                cout<<"<-------------------------------------------------------------->"<<endl;
            

        }


};

int main(){
    
    
    netsalary n1;
    n1.input();
    n1.netcal();
    n1.displayns();

}