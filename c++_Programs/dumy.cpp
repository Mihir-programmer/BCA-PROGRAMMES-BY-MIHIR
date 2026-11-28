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
    string grade_val; // ✅ Moved inside private by default, but OK as public for this context

    public:
    void inputdata();
    void printdata();
    void marksdata();
    void calculate();
    string grade(); // ✅ Changed from inline to proper declaration
    void printlinee(char ch='*',int len=40);
    string getGradeVal() const { return grade_val; } // ✅ Added getter for better access in compareGrade
};

// ========== Definitions ==========

void student ::inputdata(){
    cout<<"Enter Roll no of student"<<endl;
    cin>>rno;
    cout<<"Enter name of student"<<endl; // ✅ Fixed typo
    cin>>name;
}

void student ::printdata(){
    printlinee();
    cout<<endl;
    cout<<"Roll No: "<<rno<<endl;
    cout<<"Student's Name: "<<name<<endl;
    cout<<"Maths : "<<maths<<endl;
    cout<<"Science : "<<science<<endl; // ✅ Fixed typo
    cout<<"Computer : "<<computer<<endl; // ✅ Capitalized for clarity
    cout<<"Percentage : "<<percentage<<"%"<<endl;
    cout<<"Grade : "<<grade()<<endl;
    cout<<endl;
    printlinee('-',40);
    cout<<endl<<endl;
}

void student ::marksdata(){
    printlinee('-');
    cout<<"Enter marks of Maths for "<<name<<endl;
    cin>>maths;
    cout<<"Enter marks of Science for "<<name<<endl;
    cin>>science;
    cout<<"Enter marks of Computer for "<<name<<endl;
    cin>>computer;
    printlinee('-');
    cout<<endl<<endl;
}

void student ::calculate(){
    obtained = maths + science + computer;
    percentage = (obtained / total) * 100;

    grade_val = grade(); // ✅ Fixed logic: calls grade() AFTER percentage is calculated
}

string student::grade(){ // ✅ Moved from inline inside class
    if(percentage >= 70)
        return "Distinction";
    else if(percentage >= 60)
        return "First";
    else if(percentage >= 50)
        return "Second";
    else if(percentage >= 35)
        return "Pass";
    else
        return "Fail";
}

void student::printlinee(char ch, int len){
    for(int i = 1; i <= len; i++){
        cout << ch;
    }
    cout << endl;
}

// ========== Helper & Comparator ==========

int gradeRank(const string& g){
    if (g == "Distinction") return 5;
    if (g == "First") return 4;
    if (g == "Second") return 3;
    if (g == "Pass") return 2;
    return 1; // Fail
}

bool compareGrade(const student& a, const student& b){
    return gradeRank(a.getGradeVal()) > gradeRank(b.getGradeVal()); // ✅ Using getter instead of direct access
}

// ========== Main ==========

int main(){

    student s1[100];
    int i;

    for(i = 0; i < 3; i++) s1[i].inputdata();
    for(i = 0; i < 3; i++) s1[i].marksdata();
    for(i = 0; i < 3; i++) s1[i].calculate();

    cout << "\n----- Unsorted Report -----\n";
    for(i = 0; i < 3; i++) s1[i].printdata();

    // ❌ Removed: for(i=0;i<=2;i++) s1[i].grade(); — this does nothing useful

    sort(s1, s1 + 3, compareGrade); // ✅ Sorting based on grade

    cout << "\n----- Sorted Report by Grade -----\n";
    for(i = 0; i < 3; i++) s1[i].printdata();

    return 0;
}