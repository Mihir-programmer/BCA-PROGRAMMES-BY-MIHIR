#include<iostream>
using namespace std;

class matrix 
{
	int m[3][3];
    int r,c;
	public:
        void rc();
		void getadata();
		void print();
		friend matrix add(matrix m1,matrix m2);
};

void matrix::rc(){

    cout<<"Enter value of rows: ";
    cin>>r;
    cout<<"Enter value of column: ";
    cin>>c;
}
void matrix::getadata()
{
    rc();
	cout<<"enter the  value matrix :"<<endl;
	for(int i=0;i<r;i++)
	{
		for(int j=0;j<c;j++)
		{
			cin>>m[i][j];
		}
	}
	
}

void matrix::print()
{
	cout<<"the matrix is :"<<endl;
	for(int i=0;i<r;i++)
	{
		for(int j=0;j<c;j++)
		{
			cout<<m[i][j]<<"   ";
		}
		cout<<endl;
	}
}


matrix add(matrix m1,matrix m2){
    matrix m3;
    m3.r=m1.r;
    m3.c=m1.c;
    cout<<"the matrix Addition is :"<<endl;
	for(int i=0;i<m3.r;i++)
	{
		for(int j=0;j<m3.c;j++)
		{
			m3.m[i][j]=m1.m[i][j]+m2.m[i][j];
		}
	}
    return m3;

}
int main()
{
	matrix m1,m2,m3;
	m1.getadata();
	m2.getadata();
    cout<<"The first matrix"<<endl;
	m1.print();
    cout<<"The second matrix"<<endl;
	m2.print();
    m3=add(m1,m2);
	cout<<"Addition matrix:"<<endl;
    m3.print();
}