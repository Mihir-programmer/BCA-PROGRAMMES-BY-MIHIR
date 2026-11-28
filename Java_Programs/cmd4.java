class AreaCalculator {
    
    void area(double r) {
        double a = 3.14159 * r * r;
        System.out.println("Area of Circle (radius " + r + "): " + a);
    }

    void area(double l, double b) {
        System.out.println("Area of Rectangle (length " + l + ", breadth " + b + "): " + (l * b));
    }

    void area(int s) {
        System.out.println("Area of Square (side " + s + "): " + (s * s));
    }
}

public class cmd4 {
    public static void main(String[] args) {
        AreaCalculator calc = new AreaCalculator();

        calc.area(5);
        calc.area(2.5);
        calc.area(10.0, 5.5);
    }
}