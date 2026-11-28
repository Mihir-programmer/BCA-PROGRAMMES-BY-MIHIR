#include <iostream>
using namespace std;

int main() {
    int num, reversedNum = 0, remainder, originalNum,add;
    cout << "Enter a number: ";
    cin >> num;

    originalNum = num;

    while (num != 0) {
        remainder = num % 10;
        add=add+remainder;
        reversedNum = reversedNum * 10 + remainder;
        num /= 10;
    }
    cout<< " The Addition is"<<add << endl;
    cout<< " The Reverse is"<<reversedNum << endl;
    if (originalNum == reversedNum)
        cout << originalNum << " is a palindrome." << endl;
    else
        cout << originalNum << " is NOT a palindrome." << endl;

    return 0;
}