package calculator.operations;
public class calculator{

    public double add(double a,double b){
        System.out.println("Addition:");
        return a+b;
    }

    public double subtract(double a,double b){
        System.out.println("Subtraction:");
        return a-b;
    }

    public double multiply(double a,double b){
        System.out.println("Multiplication:");
        return a*b;
    }

    public double divide(double a,double b){
        System.out.println("Division:");
        if(b==0){
            System.out.println("Error: Division by zero");
            return 0;
        }
        return a/b;
    }
}