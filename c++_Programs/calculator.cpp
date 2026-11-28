#include<iostream>
using namespace std;

class calculator{

        int a,b,choice,c;
        
        public:
                void menu();
                void inputdata();
                int switchh();
                void add();
                void sub();
                void mul();
                void div();
                void rem();
                char continuePrompt();
                void thankyoumsg();
};


void calculator:: menu(){


        cout<<"<-------------------------------------------------------->"<<endl;
        cout<<"1.Addition "<<endl;
        cout<<"2.Substraction "<<endl;
        cout<<"3.Multiplication "<<endl;
        cout<<"4.Division "<<endl;
        cout<<"5.Remainder "<<endl;
        cout<<"Enter your choice :"<<endl;
        cin>>c;
        choice=c;
}

void calculator:: inputdata(){
        cout<<endl<<"<-------------------------------------------------------->"<<endl;
        cout<<"Enter value of A: "<<endl;
        cin>>a;
        cout<<"Enter value of B: "<<endl;
        cin>>b;
        cout<<"<-------------------------------------------------------->"<<endl;
}
int calculator::switchh(){


        switch(choice){

                case 1:
                        add();
                        break;
                case 2:
                        sub();
                        break;
                case 3:
                        mul();
                        break;
                case 4:
                        div();
                        break;
                case 5:
                        rem();
                        break;
                default:
                        cout<<"Invalid Choice...!!"<<endl;
        }
}



void calculator ::add(){

        cout<<"The Addition : "<<a+b<<endl;
}
void calculator ::sub(){

        cout<<"The Substraction : "<<a-b<<endl;
}
void calculator ::mul(){

        cout<<"The Multiplication : "<<a*b<<endl;
}
void calculator ::div(){
    if (b == 0) {
        cout << "Error: Division by zero!" << endl;
    } else {
        float result = static_cast<float>(a)/ b;
        cout << "The Division : " << result << endl;
    }
}
void calculator ::rem(){

        cout<<"The Remainder : "<<a%b<<endl;
}


char calculator::continuePrompt() {
    char x;
    cout << "Do you want to continue...? (y/n): ";
    cin >> x;
    return x;
}


void calculator::thankyoumsg(){

        cout<<"Thank you for using calculator....!!!"<<endl;
        cout<<"<-------------------------------------------------------->"<<endl;
}

int main(){

        char x;
        calculator c;
        do{
                c.menu();
                c.inputdata();
                c.switchh();
                x=c.continuePrompt();
       
        }while(x=='y' || x=='Y');

        c.thankyoumsg();

        return 0;
}