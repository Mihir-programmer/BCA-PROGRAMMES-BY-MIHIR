public class CommandLineArgumentsExample {

    public static void main(String[] args) {
        System.out.println("Number of arguments received: " + args.length);

        if (args.length > 0) {
            System.out.println("Arguments passed:");
            
            for (int i = 0; i < args.length; i++) {
                System.out.printf("Arg %d: %s%n", i, args[i]);
            }
        } else {
            System.out.println("No arguments were passed to the program.");
        }

        if (args.length == 2) {
            try {
                int num1 = Integer.parseInt(args[0]);
                int num2 = Integer.parseInt(args[1]);
                System.out.println("Sum of " + num1 + " and " + num2 + " is: " + (num1 + num2));
            } catch (NumberFormatException e) {
                System.out.println("Could not calculate sum. Please ensure both arguments are integers.");
            }
        } else if (args.length == 1) {
            System.out.println("Only one argument provided. Please provide two arguments to calculate a sum.");
        }
    }
}