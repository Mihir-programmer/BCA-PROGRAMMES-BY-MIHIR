class area{
    void areaa(double r){
        double result=3.14*r*r;
        System.out.println("Area of circle is "+result);
    }

    void areaa(double length,double width){
        double result=length*width;
        System.out.println("Area of rectangle is "+result);
    }

    void areaa(int side){
        double result=side *side;
        System.out.println("Area of square is "+result);
    }

    public static void main(String args[]){

        area a1=new area();
        a1.areaa(10.5);
        a1.areaa(10.5,5);
        a1.areaa(5);

    }
}