#include<stdio.h>
#include<string.h>
int main(){
    int T;
    if(scanf("%d",&T)!=1) return 0;
    char a[T][11];
    for(int i=0;i<T;i++){
        scanf("%s",a[i]);
    }
    for(int i=0;i<T;i++){
        for(int j=0;j<strlen(a[i]);j++){
            printf("%c ",a[i][j]);
        }
        printf("\n");
    }
        
        
        
    
}