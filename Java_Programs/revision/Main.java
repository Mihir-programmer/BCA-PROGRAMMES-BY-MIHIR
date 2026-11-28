class player{
    String name;
    int age;

    player(String name,int age){
        this.name=name;
        this.age=age;
    }
    
    void show(){
        System.out.println("Name :"+name);
        System.out.println("Age :"+age);
    }
}

class cric_player extends player{

    String role;

    public cric_player(String name,int age,String role) {
        super(name,age);
        this.role=role;
    }
    @Override
    void show(){
        super.show();
        System.out.println("Role :"+role);
    
    }
}

class football_player extends player{

    String position;

    public football_player(String name,int age,String position) {
        super(name,age);
        this.position=position;
    }
    @Override
    void show(){
        super.show();
        System.out.println("Position :"+position);
    
    }
}

class  hocky_player extends player{

    String position;

    public hocky_player(String name,int age,String position) {
        super(name,age);
        this.position=position;
    }
    @Override
    void show(){
        super.show();
        System.out.println("Position :"+position);
    
    }
}

public class Main{

    public static void main(String args[]){
        cric_player cp=new cric_player("virat Kohli",30,"batsman");
        football_player fp=new football_player("cristiano Ronaldo",35,"striker");
        hocky_player hp=new hocky_player("harmanpreet singh",27,"keeper");

        cp.show();
        fp.show();
        hp.show();
    
    }
}