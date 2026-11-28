#include<iostream>
using namespace std;

class matrix 
{
	int m[3][3];
	public:
		void getadata();
		void print();
		friend matrix trans(matrix);
};

void matrix::getadata()
{
	cout<<"enter the  value matrix :"<<endl;
	for(int i=0;i<3;i++)
	{
		for(int j=0;j<3;j++)
		{
			cin>>m[i][j];
		}
	}
	
}

void matrix::print()
{
	cout<<"the matrix is :"<<endl;
	for(int i=0;i<3;i++)
	{
		for(int j=0;j<3;j++)
		{
			cout<<m[i][j]<<"   ";
		}
		cout<<endl;
	}
}

matrix trans(matrix m1){
	
	matrix m2;
	for(int i=0;i<3;i++){

		for(int j=0;j<3;j++){

			m2.m[i][j]=m1.m[j][i];
		}
	}
	return (m2);
}

int main()
{
	matrix m1,m2;
	m1.getadata();
	m1.print();
	m2=trans(m1);
	cout<<"Transposed matrix:"<<endl;

}