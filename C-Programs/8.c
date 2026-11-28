#include<stdio.h>

int main(){

    int n,i;
    printf("Enter value to be printed from 1 to n");
    scanf("%d",&n);

    for(i=1;i<=n;i++){
        if(i%2==0){
        printf("%d",i);
        
        printf("\n");
    }else{
        continue;
    }
    }
    return 0;

}