#include<stdio.h>
int main(){
    int N;
    if(scanf("%d",&N)!=1||N%2==0||N<=0) return 0;
    char chuX[N][N];
    for(int i=0;i<N;i++){
        for(int j=0;j<N;j++){
            chuX[i][j]='*';
        }
    }

    for(int i=0;i<=N-1;i++){
        
        chuX[i][i]='\\';
        chuX[i][N-1-i]='/';
    }
    chuX[N/2][N/2]='X';
    

    
     for(int i=0;i<N;i++){
        for(int j=0;j<N;j++){
            if(j==N-1){
            printf("%c",chuX[i][j]);
            }else{
              printf("%c",chuX[i][j]);  
            }
        }
        printf("\n");
    }
    return 0;


}