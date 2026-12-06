#include<bits/stdc++.h>
using namespace std;
const int N=5005,INF=1e9;
int h[N],dp[N][N];

int main(){
    //freopen("mountains.in","r",stdin);
    //freopen("mountains.out","w",stdout);
    int n,res=INF;
    scanf("%d",&n);
    for(int i=0; i<n; i++){
        scanf("%d",&h[i]);
        dp[i][i]=0;
    }
    for(int i=1; i<n; i++)
        dp[i-1][i]=abs(h[i-1]-h[i]),res=min(res,dp[i-1][i]);
    printf("0 ");
    if(n>1) printf("%d ",res);
    for(int len=2; len<n; len++){
        res=INF;
        for(int r=len; r<n; r++)
            dp[r-len][r]=dp[r-len+1][r-1]+abs(h[r-len]-h[r]),res=min(res,dp[r-len][r]);
        printf("%d ",res);
    }
    return 0;
}