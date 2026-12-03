#include<stdio.h>
#define MAX_N 1000000
#define MAX_VAL 100000
int freq[MAX_VAL+1];
int main(){
    int N;
    if(scanf("%d",&N)!=1||N<=0||N>MAX_N) return 0;
    int max_seen=0;
    for(int i=0;i<N;i++){
        int x;
        if(scanf("%d",&x)!=1||x<0||x>MAX_VAL) return 0;
        freq[x]++;
        if(x>max_seen){
            max_seen=x;
        }
    }
    int first_value=0;
    for(int val=0;val<=max_seen;val++){
        for(int a=0;a<freq[val];a++){
            if(first_value){
                printf(" ");
            }
            printf("%d",val);
            first_value=1;
        }
    }
}