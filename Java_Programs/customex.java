class inva extends Exception{

    public inva(String str){
        super(str);

    }
}

class customex{

    static void validate(int age)throws inva{

        if (age<18){

            throw new inva("Your age is not valid");
        }
        else{

            System.out.println("Welcome to vote");
        }
    }

    public static void main(String args[]){

        try{

            validate(15);
        }
        catch(inva e){
            System.out.println("Exception occur :"+e);

        }
        System.out.println("Good Bye");
    }
}