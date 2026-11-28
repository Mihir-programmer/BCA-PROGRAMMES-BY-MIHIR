package calculator;

import calculator.operations.calculator;
import java.util.Scanner;

public class main{
    public static void main(String args[]){

        Scanner sc=new Scanner(System.in);
        calculator calc=new calculator();

        System.out.println("Enter first Number:");
        double num1=sc.nextDouble();

        System.out.println("Enter first Second:");
        double num2=sc.nextDouble();

        System.out.println("Choose Operation :");
        System.out.println("1. Addition :");
        System.out.println("2. Substraction :");
        System.out.println("3. Multiplication :");
        System.out.println("4. Division :");

        int choice =sc.nextInt();
        double result;

        switch(choice){

            case 1:
                result=calc.add(num1,num2);
                break;
            case 2:
                result=calc.subtract(num1,num2);
                break;
            case 3:
                result=calc.multiply(num1,num2);
                break;
            case 4:
                result=calc.divide(num1,num2);
                break;
            default:
                System.out.println("Invalid Choice.!!");
                return;
            
        }
        System.out.println(result);
    }
}