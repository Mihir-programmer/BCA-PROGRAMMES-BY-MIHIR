interface area {
    void calculate();
}

class circle implements area {
    double r;

    circle(double r) {
        this.r = r;
    }
    @Override
    public void calculate() {
        double result = 3.14 * r * r;
        System.out.println("Area of circle is " + result);
    }
}

class rectangle implements area {
    double length, width;

    rectangle(double length, double width) {
        this.length = length;
        this.width = width;
    }
    @Override
    public void calculate() {
        double result = length * width;
        System.out.println("Area of rectangle is " + result);
    }
}

class square implements area {
    int side;

    square(int side) {
        this.side = side;
    }
    @Override
    public void calculate() {
        double result = side * side;
        System.out.println("Area of square is " + result);
    }
}

class intarea {
    public static void main(String args[]) {
        area c = new circle(10.5);
        c.calculate();

        area r = new rectangle(10.5, 5);
        r.calculate();

        area s = new square(5);
        s.calculate();
    }
}