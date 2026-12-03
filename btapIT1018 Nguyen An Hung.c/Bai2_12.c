#include<stdio.h>
int main(){
    int T;
    scanf("%d",&T);
    int a[T][2];
    int tong[T];
    for(int i=0;i<T;i++){
        tong[i]=0;
        for(int j=0;j<2;j++){
            scanf("%d",&a[i][j]);
        }

        if(a[i][0]<a[i][1]){
            for(int m=a[i][0]+1;m<a[i][1];m++){
                if(m%2!=0){
                    tong[i]+=m;
                } 
            }
        }else if(a[i][0]>a[i][1]){
            for(int m=a[i][1]+1;m<a[i][0];m++){
                if(m%2!=0){
                    tong[i]+=m;
                } 
    }
}

}
for(int k=0;k<T;k++){
    printf("%d\n",tong[k]);
}
}