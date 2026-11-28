#include<iostream>
using namespace std;

class time{

    int hours,minutes;
    public:
        void gettime();
        void puttime();
        void settime(time,time);
};

void time::gettime(){

    cout<<"Enter The hours: "<<endl;
    cin>>hours;
    cout<<"Enter The Minutes: "<<endl;
    cin>>minutes;
}

void time::puttime(){

    cout<<"Time is: "<<hours<<"hours and "<<minutes<<"minutes"<<endl;
}
void time:: settime(time t1,time t2){

    minutes=t1.minutes+t2.minutes;
    hours=t1.hours+t2.hours+(minutes/60);
    minutes=minutes%60;
}

int main(){

    time t1,t2;
    t1.gettime();
    t1.puttime();
    t2.gettime();
    t2.puttime();
    time t3;
    t3.settime(t1,t2);
    t3.puttime();
    return 0;
}