#include<iostream>
using namespace std;

class point {
    int a, b;
public:
    point(int, int);
    void printdata();
    int getA();   
    int getB();   
};

point::point(int p, int q) {
    a = p;
    b = q;
}

void point::printdata() {
    cout << "The values are\n" << a << " " << b << endl;
}

int point::getA() {
    return a;
}

int point::getB() {
    return b;
}

void sum(point p1, point p2) {
    cout << "The addition of a: " << p1.getA() + p2.getA() << endl;
    cout << "The addition of b: " << p1.getB() + p2.getB() << endl;
}

int main() {
    int p, q, x, y;
    cout << "The value of p: ";
    cin >> p;
    cout << "The value of q: ";
    cin >> q;
    cout << "The value of x: ";
    cin >> x;
    cout << "The value of y: ";
    cin >> y;

    point p1(p, q), p2(x, y);
    p1.printdata();
    p2.printdata();

    sum(p1, p2);
}