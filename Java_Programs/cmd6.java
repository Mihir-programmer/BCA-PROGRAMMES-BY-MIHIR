interface Printer {
    void print();
}

interface Scanner {
    void scan();
}

class SmartMachine implements Printer, Scanner {
    @Override
    public void print() {
        System.out.println("Printing Data...");
    }

    @Override
    public void scan() {
        System.out.println("Scanning Data...");
    }
}

public class cmd6 {
    public static void main(String[] args) {
        SmartMachine obj = new SmartMachine();
        obj.print();
        obj.scan();
    }
}