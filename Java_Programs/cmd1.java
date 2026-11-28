class cmd1 {
    public static void main(String[] args) {
        System.out.println("Number of arguments: " + args.length);

        
        for (int i = 0; i < args.length; i++) {
            System.out.println("Argument " + i + ": " + args[i]);
        }

        
        int sum = 0;
        for (String arg : args) {
            try {
                sum += Integer.parseInt(arg);
            } catch (NumberFormatException e) {
                System.out.println(arg + " is not a number.");
            }
        }
        System.out.println("Sum of numeric arguments: " + sum);
    }
}