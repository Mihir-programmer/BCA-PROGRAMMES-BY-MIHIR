import java.util.*;

class poly{

    static void print(){

        for(int i=0;i<10;i++){
            System.out.print("*");
        }
        System.out.println();
    }

    static void print(char a){

        for(int i=0;i<10;i++){
            System.out.print(a);
        }
        System.out.println();
    }
    static void print(char a,int n){

        for(int i=0;i<n;i++){
            System.out.print(a);
        }
        System.out.println();
    }
}

class polydemo{

    public static void main(String args[]){

        poly.print();
        poly.print('#');
        poly.print('$',5);
    }
}