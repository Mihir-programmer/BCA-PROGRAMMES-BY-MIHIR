#include<iostream>
using namespace std;


class matrix{

    int m[3][3];
    public:
        void input();
        void print();
};

void matrix::input(){

    for(int i=0;i<3;i++){

        for(int j=0;j<3;j++){

            cout<<"m["<<i<<"]"<<"["<<j<<"]";
            cin>>m[i][j];
        }
    }
}
void matrix::print(){

    for(int i=0;i<3;i++){

        for(int j=0;j<3;j++){

            cout<<m[i][j]<<" ";
        }
        cout<<endl;
    }
}

int main(){

    matrix mat1;
    mat1.input();
    mat1.print();
}
