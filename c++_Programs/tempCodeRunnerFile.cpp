#include<iostream>
using namespace std;

class phone{
    protected:
    char * brand;
    char * model;
    int year;
    public:
    phone(char * b,char* m,int y) : brand(b),model(m),year(y){}

    void display(){

        cout<<"Brand :"<<brand<<endl;
        cout<<"Model No : "<<model<<endl;
        cout<<"Year :"<<year<<endl;
    }

    virtual float calculate()=0;

};

class iphone:public phone{

    float purchasep;
    float appc;
    float repc;
    public:
    float calculate(){

        return purchasep+(appc*5)+repc;
    }
    iphone(char * b,char* m,int y,float purchasep,float appc,float repc): phone(b,m,y),purchasep(purchasep),appc(appc),repc(repc){}

    void display(){
        phone::display();
        cout<<"Total Cost"<<calculate()<<endl;
}
};

class android:public phone{

    float purchasep;
    float battc;
    float servc;
    public:
    android(char * b,char* m,int y,float purchasep,float battc,float servc): phone(b,m,y),purchasep(purchasep),battc(battc),servc(servc){}

    float calculate(){

        return purchasep+battc+servc;
    }
    

    void display(){
        phone::display();
        cout<<"Total Cost"<<calculate()<<endl;
}
};

int main(){

    phone *p1=new iphone("Apple","Iphone 17 pro",2025,120000,2000,25000);
    phone *p2=new android("Samsung","S25 ULTRA",2024,150000,20000,21000);
    p1->display();
    p2->display();
    return 0;

}