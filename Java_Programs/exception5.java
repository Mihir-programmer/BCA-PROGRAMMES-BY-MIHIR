class exception5{

    public static void main(String args[]){

        try{

            error1();
        }
        catch(ArithmeticException e){

            System.out.println("the error "+ e);
        }
    }

    public static void error1() throws ArithmeticException
    {int c;
    c=15/0;
    
    }
}