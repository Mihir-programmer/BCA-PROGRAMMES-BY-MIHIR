#include<iostream>
using namespace std;

class student{

    int rno;
    public:
        void getrno(int rn){

            rno=rn;

        }
        void putdata(){

            cout<<"Roll no :"<<rno<<endl;
        }
};

class test:public student{
    protected:
    float s1,s2;
    public:
        void cal(float s01,float s02){
            s1=s01;
            s2=s02;
        
        }
};

class result:public test{

    protected:
        int total;
    public:
        void display(){

            putdata();
            total=s1+s2;
            cout<<"science :"<<s1<<endl;
            cout<<"maths :"<<s2<<endl;
            cout<<"Total :"<<total<<endl;
            cout<<"average :"<<total/2<<endl;
        }
};

int main(){

    result student;
    int rn;
    float s01,s02;
    cout<<"Enter roll no:";
    cin>>rn;
    student.getrno(rn);
    cout<<"Enter marks sciecne:";
    cin>>s01;
    cout<<"Enter marks maths:";
    cin>>s02;
    student.cal(s01,s02);
    student.display();

    
}