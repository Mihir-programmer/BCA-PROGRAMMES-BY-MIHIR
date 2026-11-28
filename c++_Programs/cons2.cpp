#include<iostream>
#include<string.h>
    using namespace std;

class String{
    char *name;
    int length;
    public:
        String(){

            length=0;
            name= new char[length+1];
        
        }
        String(char *s){
            length=strlen(s);
            name=new char[length+1];
            strcpy(name,s);
        }
        void display(){
            cout<<name<<endl;
        }
        void join(String &a,String &b);


};

void String::join(String &a,String &b){

    length=a.length+b.length;
    delete name;
    name=new char[length+1];
    strcpy(name,a.name);
    strcat(name,b.name);
}
int main(){

    char *first="mihir ";
    String name1(first),name2("a "),name3("Thakkar"),s1,s2;
    s1.join(name1,name2);
    s2.join(s1,name3);
    name1.display();
    name2.display();
    name3.display();
    s1.display();
    s2.display();
}