#include <iostream>
using namespace std;

class Convert {
    int m,c;

public:
    Convert() {
        m = 0;
        c = 0;
    }

    Convert(int m1) {
        m = m1;
        
    }
    Convert(Convert &x){
        m=x.m;
    }

    int getCentimeter(){
        
        c=m*100;
        return c;
    }
};

int main() {
    
    Convert a;
    cout << "The centimeter: " << a.getCentimeter() << endl;
    Convert b(10);
    cout << "The centimeter: " << b.getCentimeter() << endl;
    return 0;
}