#include<stdio.h>
#include<limits.h>
int min3(int x, int y, int z) {
    int m = x;
    if (y < m) m = y;
    if (z < m) m = z;
    return m;
}
int main(){
    int m,n;
    if(scanf("%d %d",&m,&n)!=2||m<1||m>100||n<1||n>100) return 0;
    int a[105][105];
    long long dp[105][105];
    const long long INF = 1e15;
    for(int i=1;i<=m;i++){
        for(int j=1;j<=n;j++){
            scanf("%d",&a[i][j]);
            dp[i][j]=INF;
        }
    }
    for(int i=1;i<=m;i++){
        dp[i][1]=a[i][1];
    }
    for(int j=2;j<=n;j++){
        for(int i=1;i<=m;i++){
            long long best_prev=dp[i][j-1];
            if(i>1&&dp[i-1][j-1]<best_prev){
                best_prev=dp[i-1][j-1];
            }
            if(i<m&&dp[i+1][j-1]<best_prev){
                best_prev=dp[i+1][j-1];
            }
            dp[i][j]=best_prev+a[i][j];
        }
    }
    long long best_ans=dp[1][n];
    for(int i=1;i<=m;i++){
        if(dp[i][n]<best_ans){
            best_ans=dp[i][n];
        }
    }
    printf("%lld",best_ans);
}