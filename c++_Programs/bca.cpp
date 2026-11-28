#include<iostream>
#include<string.h>
using namespace std;

class student{

    protected:
    char sname[30];
    char departmenet[20];

    public:
    virtual void getdata()=0;
    virtual void setdata()=0;
    virtual  ~student(){};
};

class BCA: public student{

    int subjetc;
    public:
    void getdata(){

        cout<<"Enter Student Name (BCA):";
        cin>>sname;
        strcpy(departmenet,"BCA");
        cout<<"Enter number of subjects:";
        cin>>subjetc;
    
    }

    void setdata(){

        cout<<"---BCA Student Details---"<<endl;
        cout<<"Student Name:"<<sname<<endl;
        cout<<"Department:"<<departmenet<<endl;
        cout<<"Number of Subjects:"<<subjetc<<endl;
    }
};

class BBA: public student{
    int projects;
    public:
    void getdata(){

        cout<<"Enter Student Name (BBA):";
        cin>>sname;
        strcpy(departmenet,"BBA");
        cout<<"Enter number of projects:";
        cin>>projects;
    
    }
    void setdata(){

        cout<<"---BBA Student Details---"<<endl;
        cout<<"Student Name:"<<sname<<endl;
        cout<<"Department:"<<departmenet<<endl;
        cout<<"Number of projects:"<<projects<<endl;

    }

};

class BSc:public student{
    char specification;

    public:
    void getdata(){

        cout<<"Enter Student Name (BSc):";
        cin>>sname;
        strcpy(departmenet,"BSc");
        cout<<"Enter your specification:";
        cin>>specification;
    
    }

    void setdata(){

        cout<<"---BSc Student Details---"<<endl;
        cout<<"Student Name:"<<sname<<endl;
        cout<<"Department:"<<departmenet<<endl;
        cout<<"Specification of student for BSc: "<<specification<<endl;
    }
};

int main(){

    student *s[3];

    s[0]=new BCA;
    s[1]=new BBA;
    s[2]=new BSc;

    for(int i=0;i<3;i++){
        s[i]->getdata();
    }
    for(int i=0;i<3;i++){
        s[i]->setdata();
    }
    
    for(int i=0;i<3;i++){
        delete s[i];
    }
    return 0;
}