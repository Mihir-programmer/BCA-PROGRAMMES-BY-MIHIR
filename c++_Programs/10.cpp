#include<iostream>
using namespace std;
int area(int side){
    return(side*side);
}
int area(int length, int breadth){
    return(length*breadth);
}
float area(float radius){
    return(3.14*radius*radius);
}

int main(){

    cout<<"Calling the area() function for computing the are of square(side =5)-"<<area(5)<<endl;
    cout<<"Calling the area() function for computing the are of rectangle(side =5),breadth=10-"<<area(5,10)<<endl;
    cout<<"Calling the area() function for computing the are of circle (radius=5)-"<< area((float)5.5);
}
