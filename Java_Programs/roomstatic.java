import java.util.*;
class room{

    double lenght,width,nwindows;
    static double ntotw;

    void input(double l,double w,double n){
        setwindows(n);
        lenght=l;
        width=w;
        
    }

    void setwindows(double n){
        ntotw=ntotw-nwindows+n;
        nwindows=n;
    }

    void display(){
        System.out.println("Length :"+lenght);
        System.out.println("Width :"+width);
        System.out.println("Total windows in all rooms :"+ntotw);
        System.out.println("Total area :"+lenght*width);
    }
}

class roomstatic {
    public static void main(String args[]){
        double l,w,n;
        Scanner s1=new Scanner(System.in);
        System.out.println("Enter Length : ");
        l=s1.nextDouble();
        System.out.println("Enter Width : ");
        w=s1.nextDouble();
        System.out.println("Enter number of windows : ");
        n=s1.nextDouble();
        room r1=new room();
        r1.input(l,w,n);
        r1.display();

        System.out.println("Enter Length : ");
        l=s1.nextDouble();
        System.out.println("Enter Width : ");
        w=s1.nextDouble();
        System.out.println("Enter number of windows : ");
        n=s1.nextDouble();
        room r2=new room();
        r2.input(l,w,n);
        r2.setwindows(n);
        
        r2.display();
        
    }
}