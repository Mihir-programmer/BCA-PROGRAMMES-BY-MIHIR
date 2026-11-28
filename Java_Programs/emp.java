import java.util.*;

class employee{
int id;
String name;
float sal,hra,da,pf,it,netsal;

void input(int i,String n,float s){
id=i;
name=n;
sal=s;
hra=s*0.15f;
da=s*0.12f;
pf=s*0.10f;
it=s*0.20f;
netsal=sal+hra+da-(pf+it);
}
 
 void display(){
    System.out.println("Id :"+id);
    System.out.println("Name :"+name);
    System.out.println("Salary :"+sal);
    System.out.println("HRA :"+hra);
    System.out.println("DA :"+da);
    System.out.println("PF :"+pf);
    System.out.println("IT :"+it);
    System.out.println("Net Salary :"+netsal);
 }
}
class emp{

    public static void main(String args[]){

    Scanner s1=new Scanner(System.in);
    employee e1=new employee();
    int i;
    String n;
    float s;
    System.out.println("Enter id: ");
    i=s1.nextInt();
    System.out.println("Enter name :");
    n=s1.next();
    System.out.println("Enter salary :");
    s=s1.nextFloat();

    e1.input(i,n,s);
    e1.display();
    }

}