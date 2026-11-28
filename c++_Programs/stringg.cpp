#include<iostream>
using namespace std;
#include<string.h>

class String{

    char *p;
    int len;
    public:
        String(){p=0;len=0;}
        String(const char *s);
        String(const String &s);
        
        friend String operator+(const String &s,const String &t);
        friend int operator<=(const String &s,const String &t);
        friend void show(const String s);

};

String ::String(const char *s){

    len= strlen(s);
    p= new char[len+1];
    strcpy(p,s);

}
String ::String(const String &s){

    len=s.len;
    p= new char[len+1];
    strcpy(p,s.p);

}


String operator+(const String &s,const String &t){

    String temp;
    temp.len=s.len+t.len;
    temp.p= new char[temp.len+1];
    strcpy(temp.p,s.p);
    strcat(temp.p,t.p);
    return (temp);

}
int operator<=(const String &s,const String &t){
    int m=strlen(s.p);
    int n=strlen(t.p);

    if(m<=n)
        return 1;
    else
        return 0;
}
void show(const String s){

    cout<< s.p;
}

int main(){

    String s1="New ";
    String s2="York";
    String s3="Delhi";
    String string1,string2,string3;

    string1=s1;
    string2=s2;
    string3=s1+s3;
    cout<<"String 1:";show(string1);
    cout<<endl;
    cout<<"String 2:";show(string2);
    cout<<endl;
    cout<<"String 3:";show(string3);
    cout<<endl;
    cout<<endl;
    if(string1<=string2){

        show(string1);
        cout<<" is less than or equal to ";
        show(string2);
        cout<<endl; 

    }
    else{
        show(string2);
        cout<<" is less than or equal to ";
        show(string1);
        cout<<endl;
    }
    
}