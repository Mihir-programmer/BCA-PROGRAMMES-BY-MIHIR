#include <iostream>
using namespace std;

class Centimeter; 

class Meter {
    float meterValue,result;
public:
    Meter() {}
    Meter(float m) { meterValue = m; }

    void data() {
        cout << "Meter value: " << meterValue << " m" << endl;
    }

    float getMeter(){ return meterValue; }


    operator float() {
        return meterValue * 100;
    }

    
    Meter(float me,int result) {

            meterValue=me;
            result = result;
    }

    
};

class Centimeter {
    float cmValue;
public:
    Centimeter() {}

    
    Centimeter(Meter m) {
        cmValue = m.getMeter() * 100;
    }

    void data() {
        cout << "Centimeter value: " << cmValue << " cm" << endl;
    }
};

int main() {
    Meter m1(2.5);         
    Centimeter c1;         
    float cmTotal;   
    float mtotal=4;      
    Meter m2;              

    c1 = m1;              
    cmTotal = m1;          
    m2 = mtotal;

    cout << "Converted from Meter to Centimeter (class to class):" << endl;
    c1.data();

    cout << "\nConverted from Meter to float (class to basic):" << endl;
    cout << "Centimeter value: " << cmTotal << " cm" << endl;

    cout << "\nConverted from Centimeter to Meter (basic to class):" << endl;
    m2.data();

    return 0;
}