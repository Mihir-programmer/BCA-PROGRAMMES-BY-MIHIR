interface Area {
    void calculateArea();
}

class Rectangle implements Area {
    double length;
    double width;

    Rectangle(double length, double width) {
        this.length = length;
        this.width = width;
    }

    @Override
    public void calculateArea() {
        System.out.println("Area of Rectangle: " + (length * width));
    }
}

class Triangle implements Area {
    double base;
    double height;

    Triangle(double base, double height) {
        this.base = base;
        this.height = height;
    }

    @Override
    public void calculateArea() {
        System.out.println("Area of Triangle: " + (0.5 * base * height));
    }
}

class Square implements Area {
    double side;

    Square(double side) {
        this.side = side;
    }

    @Override
    public void calculateArea() {
        System.out.println("Area of Square: " + (side * side));
    }
}

public class cmd5 {
    public static void main(String[] args) {
        Area rect = new Rectangle(10, 5);
        Area tri = new Triangle(8, 4);
        Area sq = new Square(6);

        rect.calculateArea();
        tri.calculateArea();
        sq.calculateArea();
    }
}