#include<iostream>
#include<algorithm>
using namespace std;

class student{

    int rno;
    char name[50];
    int maths;
    float science;
    float computer; 
    float total = 300;
    float obtained;
    float percentage;

    public:
    void inputdata();
    void printdata();
    void marksdata();
    void calculate();
    string grade() {
    return grade_val;
    }
    string grade_val;


    void printlinee(char ch='*',int len=40);
    
};
void student ::inputdata(){

    cout<<"Enter Roll no of student"<<endl;
    cin>>rno;
    cout<<"Enter name of stuent"<<endl;
    cin>>name;
}
void student ::printdata(){

    printlinee();
    cout<<endl;
    cout<<"Roll No: "<<rno<<endl;
    cout<<"Student's Name: "<<name<<endl;
    cout<<"Maths : "<<maths<<endl;
    cout<<"Science : "<<science<<endl;
    cout<<"computer : "<<computer<<endl;
    cout<<"percentage :"<<percentage<<"%"<<endl;
    cout<<"Grade :"<<grade()<<endl;
    cout<<endl;
    printlinee('-',40);
    cout<<endl;cout<<endl;
    

}
int gradeRank(const string& g) {
    if (g == "Distinction") return 5;
    if (g == "First") return 4;
    if (g == "Second") return 3;
    if (g == "Pass") return 2;
    return 1; // Fail
}

bool compareGrade(const student& a, const student& b) {
    return gradeRank(a.grade_val) > gradeRank(b.grade_val);
}

void student :: marksdata(){

    printlinee('-');
    cout<<"Enter marks of Maths of "<<name<<endl;
    cin>>maths;
    cout<<"Enter marks of science of"<<name<<endl;
    cin>>science;
    cout<<"Enter marks of computer of"<<name<<endl;
    cin>>computer;
    printlinee('-');
    cout<<endl;cout<<endl;
}

void student :: calculate(){
  
    obtained = maths+science+computer;
    percentage = (obtained / total) * 100;
    
    grade_val = grade();

}

string student:: grade(){

    if(percentage>=70){

        return "Distinction";
    }
    else if(percentage>=60){

        return "First";
    }
    else if(percentage>=50){

        return "Second";
    }
    else if(percentage>=35){

        return "Pass";
    }
    else{
        return "Fail";
    }

}

void student::printlinee(char ch,int len){
    
    for(int i=1;i<=len;i++){
        cout<<ch;
    }
    cout<<endl;
}


int main(){

    student s1[100];
    int i;
    for(i=0;i<=2;i++){
    s1[i].inputdata();
    }
    for(i=0;i<=2;i++){
    s1[i].marksdata();
    }
    for(i=0;i<=2;i++){
    s1[i].calculate();
    }
    for(i=0;i<=2;i++){
    s1[i].printdata();
    }
    for(i=0;i<=2;i++){
    s1[i].grade();
    }
    
    sort(s1, s1 + 3, compareGrade);

    for (int i = 0; i < 3; i++) {
    s1[i].printdata();
    }
   

    
}
