#include<stdio.h>
int main(){
    int n;
    printf("Nhap vao gia tri n: \n");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        printf("\nNhap gia tri: ");
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
        
            if(a[j]<a[i]){
            int temp = a[i];
             a[i]=a[j];
             a[j]=temp;
            }
        for(int k=0;k<n;k++){
            printf("%d ",a[k]);
        }
        printf("\n");

        }
        
    }
    for(int i=0;i<n;i++){
        printf("%d ",a[i]);
    }
}