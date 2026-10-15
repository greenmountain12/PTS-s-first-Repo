#include<stdio.h>
int main(){
    int A,B;
    scanf("%d %d",&A,&B);
    int temp=A;
    A=B;
    B=temp;
    printf("%d",A);
    printf("\n%d",B);
}