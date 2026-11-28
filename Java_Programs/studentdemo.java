import java.util.*;
class student{

    int rno;
    String name;
    void input(int r, String n){

        rno=r;
        name=n;
    }

    void display(){

        System.out.println("The Roll no :"+rno);
        System.out.println("The Student's Name :"+name);
    }
}

class studentdemo{

    public static void main(String args[]){

        String name;
        int r;
        student s=new student();
        Scanner s1=new Scanner(System.in);
        System.out.println("Enter roll No :");
        r=s1.nextInt();
        System.out.println("Enter Name :");
        name=s1.next();
        s.input(r,name);
        s.display();

    }
}