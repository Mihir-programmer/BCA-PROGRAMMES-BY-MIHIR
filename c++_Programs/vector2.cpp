#include <iostream>
#include <string>
using namespace std;

const int size = 3;

class StrVector {
    string v[size];
public:
    StrVector() {
        for (int i = 0; i < size; i++) {
            v[i] = "";
        }
    }

    StrVector(string *x) {
        for (int i = 0; i < size; i++) {
            v[i] = x[i];
        }
    }

    friend StrVector operator+(StrVector &a, StrVector &b);
    friend istream &operator>>(istream &, StrVector &);
    friend ostream &operator<<(ostream &, StrVector &);
};

StrVector operator+(StrVector &a, StrVector &b) {
    StrVector c;
    for (int i = 0; i < size; i++) {
        c.v[i] = a.v[i] + b.v[i];
    }
    return c;
}

istream &operator>>(istream &in, StrVector &b) {
    for (int i = 0; i < size; i++) {
        cout << "Enter string " << i + 1 << ": ";
        in >> b.v[i];
    }
    return in;
}

ostream &operator<<(ostream &out, StrVector &b) {
    out << "(" << b.v[0];
    for (int i = 1; i < size; i++) {
        out << ", " << b.v[i];
    }
    out << ")";
    return out;
}

int main() {
    string x[] = {" apple ", " banana ", " cherry "};
    StrVector m;
    StrVector n(x);

    cout << "Enter values for m object:" << endl;
    cin >> m;

    StrVector p = n +m;
    StrVector q = m +n ;

    cout << "p: " << p << endl;
    cout << "q: " << q << endl;

    return 0;
}