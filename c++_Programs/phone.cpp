#include<iostream>
#include<cstring> 
using namespace std;

class phone {
protected:
    char* brand;
    char* model;
    int year;
public:
    phone(const char* b, const char* m, int y) : year(y) {
        brand = new char[strlen(b) + 1];
        strcpy(brand, b);
        model = new char[strlen(m) + 1];
        strcpy(model, m);
    }

    virtual void display() {
        cout << "Brand: " << brand << endl;
        cout << "Model No: " << model << endl;
        cout << "Year: " << year << endl;
    }

    virtual float calculate() = 0;


};

class iphone : public phone {
    float purchasep;
    float appc;
    float repc;
public:
    iphone(const char* b, const char* m, int y, float purchasep, float appc, float repc)
        : phone(b, m, y), purchasep(purchasep), appc(appc), repc(repc) {}

    float calculate() override {
        return purchasep + (appc * 5) + repc;
    }

    void display() override {
        phone::display();
        cout << "Total Cost: " << calculate() << endl;
    }
};

class android : public phone {
    float purchasep;
    float battc;
    float servc;
public:
    android(const char* b, const char* m, int y, float purchasep, float battc, float servc)
        : phone(b, m, y), purchasep(purchasep), battc(battc), servc(servc) {}

    float calculate() override {
        return purchasep + battc + servc;
    }

    void display() override {
        phone::display();
        cout << "Total Cost: " << calculate() << endl;
    }
};

int main() {
    
    phone *phones[3];
    int i=0;
    while(i<3){

        int choice;
        char *brand;
        char *model;
        int year;
        float purchasep;

        cout<<"Enter Your choice(1.Android,2.Iphone)"<<endl;
        cin>>choice;
        cout<<"Brand :"<<endl;
        cin>>brand;
        cout<<"Model :"<<endl;
        cin>>model;
        cout<<"year :"<<endl;
        cin>>year;

        if(choice==1){
            float battery,service;
            cout<<"Enter Battery replacement cost: ";
            cin>>battery;
            cout<<"Enter Service cost: ";
            cin>>service;

        phones[i]=new android(brand,model,year,purchasep,battery,service);
        }
        else if(choice ==2){
            float care,repair;
            cout<<"Enter yearly applecare cost: ";
            cin>>care;
            cout<<"Enter one time repair cost: ";
            cin>>repair;
          phones[i]=new iphone(brand,model,year,purchasep,care,repair);
         
        }
        else{
            cout<<"Invalid choice..!!"<<endl;
        }
        i++;



    }

    cout<<"Phone cost summery..!!"<<endl;
    for(int j=0;j<3;j++){

        phones[j]->display();
    }
    

    return 0;
}