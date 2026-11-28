import java.util.*;

class area{
    double length,width;

    area(double l,double w){
        length=l;
        width=w;
    }

    area(double l){

        length=l;
        width=30;
    }

    area(){}

    void print(){

        System.out.println("Length :"+length);
        System.out.println("Width :"+width);
        System.out.println("Area is : "+ length*width);
    }
}

class demo{

    public static void main(String args[]){
        double l,w;
        Scanner s1=new Scanner(System.in);
        System.out.println("Enter Length : ");
        l=s1.nextDouble();
        System.out.println("Enter Width : ");
        w=s1.nextDouble();
        area a1=new area(l,w);
        a1.print();
        

        area a2=new area(l);
        a2.print();
        area a3=new area();
        a3.print();
    }
}