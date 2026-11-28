public class cmd9 {
    public static void main(String[] args) {
        try {
            System.out.println("Java");
            Thread.sleep(5000);
            System.out.println("C++");
            Thread.sleep(5000);
            System.out.println("C");
        } catch (InterruptedException e) {
            System.out.println(e);
        }
    }
}