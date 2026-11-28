import java.util.*;

class student{

    double id;
    void getid(double id){
        this.id=id;
    }
    double setid(){
        return id;
    }   
}

class marks extends student{

    double mark1;

    void getmarks(double mark1){
        this.mark1=mark1;
    }
    double setmarks(){
        return mark1;
    }
}

class sports extends marks{
    double score;

    void getsports(double score){
        this.score=score;
    }
    double setsports(){
        return score;
    }
}

class getset{
    public static void main(String args[]){

        sports obj=new sports();
        obj.getid(101);
        obj.getmarks(95);
        obj.getsports(80);
        System.out.println("Student ID: "+obj.setid());
        System.out.println("Marks: "+obj.setmarks());
        System.out.println("Sports Score: "+obj.setsports());
    }
}