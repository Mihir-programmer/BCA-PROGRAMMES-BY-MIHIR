#include<stdio.h>

int main(){
    int a,ab;

    printf("Enter one value:");
    scanf("%d",&a);

    if(a<0){
        ab=-a;

    }
    else{
        ab=a;
    }

    printf("The absolue value of %d is %d\n",a,ab);
}