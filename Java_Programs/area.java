import java.util.*;

class rectangle{

    float length,width;
    void input(float l,float w){
        length=l;
        width=w;
        
    }
    void display(){

        System.out.println("Length is :"+ length);
        System.out.println("Width is:"+ width);
        System.out.println("Area of rectangle is :"+ length* width);
    }
}

class area{

    public static void main(String args[]){

        float l,w;
        Scanner s1=new Scanner(System.in);
        rectangle r1=new rectangle();
        System.out.println("Enter length :");
        l=s1.nextFloat();
        System.out.println("Enter width :");
        w=s1.nextFloat();
        
        r1.input(l,w);
        r1.display();

    }
}