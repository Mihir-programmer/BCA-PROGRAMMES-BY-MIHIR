class Player {
    String name;
    int age;

    Player(String name, int age) {
        this.name = name;
        this.age = age;
    }

    void display() {
        System.out.println("Player Name: " + name);
        System.out.println("Player Age: " + age);
    }
}

class Cricket_Player extends Player {
    String role;

    Cricket_Player(String name, int age, String role) {
        super(name, age);
        this.role = role;
    }

    void showDetails() {
        display();
        System.out.println("Cricket Role: " + role);
    }
}

class Football_Player extends Player {
    String position;

    Football_Player(String name, int age, String position) {
        super(name, age);
        this.position = position;
    }

    void showDetails() {
        display();
        System.out.println("Football Position: " + position);
    }
}

class Hockey_Player extends Player {
    String position;

    Hockey_Player(String name, int age, String position) {
        super(name, age);
        this.position = position;
    }

    void showDetails() {
        display();
        System.out.println("Hockey Position: " + position);
    }
}

public class cmd2 {
    public static void main(String[] args) {
        Cricket_Player c = new Cricket_Player("Virat Kohli", 35, "Batsman");
        Football_Player f = new Football_Player("Lionel Messi", 38, "Forward");
        Hockey_Player h = new Hockey_Player("Manpreet Singh", 33, "Midfielder");

        System.out.println("\n--- Cricket Player ---");
        c.showDetails();

        System.out.println("\n--- Football Player ---");
        f.showDetails();

        System.out.println("\n--- Hockey Player ---");
        h.showDetails();
    }
}