import java.util.*;

class student{
    String name;
    int roll;
    float science,maths,computer,per;
    
    void input(int r, String n,float s,float m,float c){
        roll=r;
        name=n;
        science=s;
        maths=m;
        computer=c;
        per=(science+maths+computer)/3;

    }
    String grade() {
        if (per >= 90) {
            return "A+";
        } else if (per >= 80) {
            return "B+";
        } else if (per >= 60) {
            return "C+";
        } else if (per >= 40) {
            return "Pass Class";
        } else {
            return "Failed";
        }
    }

    void display(){

        System.out.println("Roll No :"+ roll);
        System.out.println("Name :"+ name);
        System.out.println("Science Marks :"+ science);
        System.out.println("Maths Marks :"+ maths);
        System.out.println("Computer Marks :"+ computer);
        System.out.println("Total Marks :"+ (science+maths+computer));
        System.out.println("Percentage :"+ per);
        System.out.println("Grade :"+ grade());
    }

}

class smc{

    public static void main(String args[]){

        float s,m,c;
        int r;
        String n;
        Scanner s1=new Scanner(System.in);
        student s2=new student();
        System.out.println("Enter Roll :");
        r=s1.nextInt();
        System.out.println("Enter Name :");
        n=s1.next();
        System.out.println("Enter Science Marks :");
        s=s1.nextFloat();  
        System.out.println("Enter Maths Marks :");
        m=s1.nextFloat();  
        System.out.println("Enter computer Marks :");
        c=s1.nextFloat();  
        
        
        s2.input(r,n,s,m,c);
        s2.display();

    }
}