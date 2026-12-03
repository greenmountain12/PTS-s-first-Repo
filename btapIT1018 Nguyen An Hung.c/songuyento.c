#include<stdio.h>
int laSoNguyenTo(int n){
    int dem=0;
   for(int i=1;i*i<=n;i++){
    if(n%i==0){
        dem++;
        int j=n/i;
        if(j!=i){
            dem++;
        }
    }

    
   }
   if(dem==2){
    return 1;
   }else{
    return 0;
   }
}
    

int main(){
    for(int i=1;i<=1000;i++){
        if(laSoNguyenTo(i)){
            printf("%d ",i);
        }
    }
}