#include<iostream>
using namespace std;

class alpha{

int p;
public:
    alpha(int a){
        p=a;
        cout<<"alpha initialized..!!"<<endl;
    }
    void showp(){

        cout<<"p :"<<p<<endl;
    }
};

class beta{
int q;
public:
    beta(int b){
        q=b;
        cout<<"beta initialized..!!"<<endl;
    }
    void showq(){

        cout<<"q :"<<q<<endl;
    }

};

class gamma:public alpha,public beta{
    int m,n;
    public:
     gamma(int a,int b,int c,int d):alpha(a),beta(b){
        m=c;
        n=d;
        cout<<"gama initialized..!!"<<endl;
    }
    void showmn(){

        cout<<"m :"<<m<<endl;
        cout<<"n :"<<n<<endl;
    }
};


int main(){

    gamma g(10,20,30,40);
    g.showp();
    g.showq();
    g.showmn();

}