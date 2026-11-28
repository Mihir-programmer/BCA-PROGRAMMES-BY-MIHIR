// C Program to Print 1 to 100 without using Loop
#include<stdio.h>

void print_numbers(int a){
     if(a<=100){
        printf("%d\n",a);
        print_numbers(a+1);

    }
}

int main(){

    
   print_numbers(1);
    return 0;
}