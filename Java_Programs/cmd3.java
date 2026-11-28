class Student {
    int rollNo;
    String name;

    void assign(int r, String n) {
        rollNo = r;
        name = n;
    }

    void display() {
        System.out.println("Roll No: " + rollNo);
        System.out.println("Name: " + name);
    }
}

public class cmd3 {
    public static void main(String[] args) {
        Student s1 = new Student();

        s1.assign(101, "Amit Sharma");

        s1.display();
    }
}