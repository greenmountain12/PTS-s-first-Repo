#include<stdio.h>
int main(){
    int N;
    if(scanf("%d",&N)!=1) return 0;
    int a[N];
    int duong=0;
    int am=0;
    int chan=0;
    int le=0;
    for(int i=0;i<N;i++){
        scanf("%d",&a[i]);
        if(a[i]>0){
            duong++;
        }
        if(a[i]<0){
            am++;
        }
        if(a[i]%2==0){
            chan++;
        }
        if(a[i]%2!=0){
            le++;
        }
    }
    printf("Even: %d",chan);
    printf("\nOdd: %d",le);
    printf("\nPositive: %d",duong);
    printf("\nNegative: %d",am);
    
}