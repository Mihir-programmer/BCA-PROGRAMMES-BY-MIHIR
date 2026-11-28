class exception4{

    public static void main(String args[]){

        try{

            Exception e=new Exception("error");
            throw e;
        }

        catch(Exception e){

            System.out.println(e);
        }
    }
}