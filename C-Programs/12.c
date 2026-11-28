#include<stdio.h>

int main(){

    int n,i;
    printf("Enter numbers to be checked:");
    scanf("%d",&n);

    for(i=1;i<=n;i++){

        if(i%5==0 || i%11==0){
            printf("%d\n",i);

        }
        else{
            continue;
        }
    }
}