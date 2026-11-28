import java.util.*;

class area{
    double length,width;

    area(double l,double w){
        length=l;
        width=w;
    }

    

    void print(){

        System.out.println("Length :"+length);
        System.out.println("Width :"+width);
        System.out.println("Area is : "+ length*width);
    }
}

class demo2 extends area{

double nbenches,nseatbenches;

    demo2(double l, double w, double nb, double nsb){
        super(l, w);
        nbenches = nb;
        nseatbenches = nsb;
    }

    void printDetails(){
        print();
        System.out.println("nbenches : "+nbenches);
        System.out.println("nseatbenches : "+nseatbenches);
    }

       

    
}

class demo3{

    public static void main(String args[]){
     double l,w,nb,nsb;

        Scanner s1=new Scanner(System.in);
        System.out.println("Enter Length : ");
        l=s1.nextDouble();
        System.out.println("Enter Width : ");
        w=s1.nextDouble();
        System.out.println("Enter nbenches: ");
        nb=s1.nextDouble();
        System.out.println("Enter nseatbenches : ");
        nsb=s1.nextDouble();
        area r=new area(l,w);
        demo2 d=new demo2(l,w,nb,nsb);
        d.printDetails();
        
    }
}