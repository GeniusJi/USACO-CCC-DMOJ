#include<bits/stdc++.h>
using namespace std;
const int N=5005,INF=1e9;
int dp[N][N],h[N];

int main(){
    //freopen("mountains.in","r",stdin);
    //freopen("mountains.out","w",stdout);
    int n,res=INF;
    scanf("%d",&n);
    for(int i=0; i<n; i++) scanf("%d",&h[i]);
    for(int i=0; i<n; i++) dp[i][i]=0;
    for(int i=1; i<n; i++) dp[i-1][i]=abs(h[i-1]-h[i]),res=min(res,dp[i-1][i]);
    printf("0 ");
    if(n>1) printf("%d ",res);
    for(int l=2; l<n; l++){
        res=INF;
        for(int i=0; i<n-l; i++)
            dp[i][i+l]=dp[i+1][i+l-1]+abs(h[i]-h[i+l]),res=min(res,dp[i][i+l]);
        printf("%d ",res);
    }
    return 0;
}