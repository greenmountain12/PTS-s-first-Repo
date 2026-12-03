#include<stdio.h>
int main(){
    int m,n;
    if(scanf("%d %d",&m,&n)!=2) return 0;
    if(m<=0||n<=0){
        printf("Error");
    }else{
        int a[m][n];
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                scanf("%d",&a[i][j]);

            }
        }
        int c1,c2;
        if(scanf("%d %d",&c1,&c2)!=2) return 0;
        if(c1<0||c1>=n||c2<0||c2>=n){
            printf("Error");
        }else{
            for(int i=0;i<m;i++){
                int temp=a[i][c1];
                a[i][c1]=a[i][c2];
                a[i][c2]=temp;
            }
            for(int i=0;i<m;i++){
                for(int j=0;j<n;j++){
                    if(j==n-1){
                    printf("%d",a[i][j]);

                }else{
                    printf("%d ",a[i][j]);
                }
            }
            printf("\n");

        }
    }
}
}