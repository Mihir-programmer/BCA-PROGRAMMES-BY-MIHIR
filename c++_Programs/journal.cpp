#include<iostream>
using namespace std;

class student{
	protected:
	int rno;
	public:
		void rollno(int rn){
			
			rno=rn;
		}
};
class test:public student{
	protected:
		int	test1,test2;
		public:
			void get_marks(int t1,int t2){
				test1=t1;
				test2=t2;
				
			}
	
};
class score{
	protected:
	int score;
	public:
		void getscore(int sc){
			score=sc;
		}
};
class result:public test,public score{
	int total;
	public:
		void display(){
			total=test1+test2+score;
			cout<<"Roll No: "<<rno<<endl;
			cout<<"test 1: "<<test1<<endl;
			cout<<"test 2: "<<test2<<endl;
			cout<<"score: "<<score<<endl;
			cout<<"Total: "<<total<<endl;
			
		}
};
int main(){
	int rn,sc,t1,t2;
	result r;
	cout<<"Enter Roll No: "<<endl;
	cin>>rn;
	cout<<"Enter first test of marks: "<<endl;
	cin>>t1;
	cout<<"Enter second test of marks: "<<endl;
	cin>>t2;
	cout<<"Enter score: "<<endl;
	cin>>sc;
	r.rollno(rn);
	r.get_marks(t1,t2);
	r.getscore(sc);
	r.display();
	
}
