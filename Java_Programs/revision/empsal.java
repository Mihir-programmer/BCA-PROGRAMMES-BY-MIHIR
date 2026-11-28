
import java.util.Scanner;

class emp {

    private String name;
    private int age;
    private double salary;

    emp(String name, int age, double salary) {
        this.name = name;
        this.age = age;
        this.salary = salary;
    }

    String getname() {
        return name;
    }

    int getage() {
        return age;
    }

    double getsal() {
        return salary;
    }
}

class empsal {

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        emp e[] = new emp[3];

        // Input
        for (int i = 0; i < 3; i++) {
            System.out.print("Enter name: ");
            String name = sc.nextLine();

            System.out.print("Enter age: ");
            int age = sc.nextInt();

            System.out.print("Enter salary: ");
            double salary = sc.nextDouble();
            sc.nextLine(); // clear buffer

            e[i] = new emp(name, age, salary);
        }

        // Display using loop (no function)
        System.out.println("\nEmployee Details:");

        for (int i = 0; i < e.length; i++) {
            System.out.println("Name: " + e[i].getname());
            System.out.println("Age: " + e[i].getage());
            System.out.println("Salary: " + e[i].getsal());
            System.out.println();
        }
        System.out.println("Sorted List: ");
        // Sort by salary
        for (int i = 0; i < e.length; i++) {
            for (int j = i + 1; j < e.length; j++) {
                if (e[i].getsal() > e[j].getsal()) {
                    emp temp = e[i];
                    e[i] = e[j];
                    e[j] = temp;
                }
            }
        }
        for (int i = 0; i < e.length; i++) {
            System.out.println("Name: " + e[i].getname());
            System.out.println("Age: " + e[i].getage());
            System.out.println("Salary "+ e[i].getsal());
        }
        System.err.println("\n-----------------------");
        System.out.println("Maxmimum salary");
        double max = e[0].getsal();

        for (int i = 0; i < e.length; i++) {
            if (e[i].getsal() > max) {
                max = e[i].getsal();
            }
        }
        for (int i = 0; i < e.length; i++) {
            if (e[i].getsal() == max) {
                System.out.println("Name: " + e[i].getname());
                System.out.println("Age: " + e[i].getage());
                System.out.println("Salary: " + e[i].getsal());
                System.out.println();

            }


            }
    }
}
