#include<iostream>
using namespace std;

class invent2;
class invent1{

    int code,item;
    float price;
    public:
        invent1(){}
        invent1(int x,int y,float p){

            code=x;
            item=y;
            price=p;

        }
        void data(){

            cout<<"Code :"<<code<<endl;
            cout<<"Item :"<<item<<endl;
            cout<<"price :"<<price<<endl;
        }
        int getcode(){return code;};
        int getitem(){return item;};
        int getprice(){return price;};
        operator float() {return(item *price);};
        invent1(float tvalue){
            code=1;
            item=6;
            price=tvalue;
        }
};

class invent2{
    int code;
    float value;
    public:
    invent2(){}
    
    void data(){

            cout<<"Code :"<<code<<endl;
            cout<<"value :"<<value<<endl;
        }
    invent2(invent1 p){
        code=p.getcode();
        value=p.getitem()*p.getprice();
    }
};


int main(){

    invent1 s3,s(100,5,140);
    invent2 s2;
    float totalvalue;
    float tvalue=400;
    s3=tvalue;
    totalvalue=s;
    s2=s;
    cout<<"Total value:"<<totalvalue<<endl;
    s.data();
    s2.data();
    s3.data();
}