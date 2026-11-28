class trycatchtdemo{

    public static void main(String args[]){

        String citylist[]={"surat","baroda","rajkot"};
        System.out.println("Prin before try catch");

        try{

            System.out.println("Statements within try catch");
            System.out.println(citylist[4]);
            System.out.println("Statements after displaying 4th element");
        }

        catch(ArrayIndexOutOfBoundsException e){
                System.out.println(e);

        }
        System.out.println("After catch ");
    }
}