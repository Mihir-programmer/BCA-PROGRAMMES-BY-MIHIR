class exception2{

    public static void main(String args[]){

        int a=10,b=0,c;

        try{
            c=a/b;
        }
        catch(ArithmeticException e){
            System.out.println("The error is"+e);
        }
            System.out.println("Good bye");

    }
}