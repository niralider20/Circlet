#include<stdio.h>
int main(){

    int n;
    printf("Enter Number : ");
    scanf("%d",&n);
    
    int a=5;

    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++){
            printf(" ");
        }
        for(int k=6-i;k<=5;k++){
            printf("%d",k);
        }
        printf("\n");
    }
}