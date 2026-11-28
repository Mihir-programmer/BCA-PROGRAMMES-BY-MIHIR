class exception3{

    public static void main(String args[]){

        String citylist[]={"surat","baroda","rajkot"};
        int a=10,b=0,c;

        try{

            c=a/b;
            System.out.println(citylist[4]);
            System.out.println("Statements after displaying 4th element");
        }

        catch(ArrayIndexOutOfBoundsException e){
                System.out.println(e);

        }
        catch(ArithmeticException e){
                System.out.println(e);

        }
        catch(Exception e){
                System.out.println(e);

        }
        finally{
        System.out.println("Finally");
        }

        System.out.println("Good bye");
    }
}