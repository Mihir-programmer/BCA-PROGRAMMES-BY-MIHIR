public class delay{

    public static void main(String args[]){

        try {
            System.out.println("java");
            Thread.sleep(5000);
            System.out.println("C++");
            Thread.sleep(5000);
            System.out.println("C");
        } catch (InterruptedException e) {

            System.out.println("Thread was interruped");
        }
    }
}