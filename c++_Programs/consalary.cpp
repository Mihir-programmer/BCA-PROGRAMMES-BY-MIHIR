#include<iostream>
using namespace std;
class employee{
	
	protected:
	int eno;
	char name[20];
	float bs;
	public:
		void input(){
			cout<<"Enter employee No: "<<endl;
			cin>>eno;
			cout<<"Enter employee name: "<<endl;
			cin>>name;
			cout<<"Enter Base salary: "<<endl;
			cin>>bs;
		}
	
};
class dahra: virtual public employee{
	protected:
	float da,hra;
	public:
		void calculatedh(){
			da=bs*0.1;
			hra=bs*0.21;
		}
};
class itpf :virtual public employee {
	protected:
	float it,pf;
	public:
		void calculateip(){

			it=bs*0.12;
			pf=bs*0.15;
		}
};

class calculation:public dahra,public itpf{
	
	protected:
		float ns;
		public:
			void display(){
				ns=bs+da+hra-(pf+it);
				cout<<"Employee No :"<<eno<<endl;
				cout<<"Employee Name :"<<name<<endl;
				cout<<"Base salary :"<<bs<<endl;
				cout<<"DA :"<<da<<endl;
				cout<<"HRA :"<<hra<<endl;
				cout<<"it :"<<it<<endl;
				cout<<"pf :"<<pf<<endl;
				cout<<"Net salary :"<<ns<<endl;
			}
};

int main(){
	
	calculation c1;
	c1.input();
	c1.calculatedh();
	c1.calculateip();
	c1.display();
	
}
