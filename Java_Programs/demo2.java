import java.util.*;

class area{
    double length,width;

    void input(double l,double w){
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

    public static void main(String args[]){
        double l,w,nbenches,nseatbenches;
        Scanner s1=new Scanner(System.in);
        System.out.println("Enter Length : ");
        l=s1.nextDouble();
        System.out.println("Enter Width : ");
        w=s1.nextDouble();
        System.out.println("Enter nbenches: ");
        nbenches=s1.nextDouble();
        System.out.println("Enter nseatbenches : ");
        nseatbenches=s1.nextDouble();
        demo2 d=new demo2();
        d.input(l,w);
        d.print();
        System.out.println("nbenches : "+nbenches);
        System.out.println("nseatbenches : "+nseatbenches);

    
    }
}