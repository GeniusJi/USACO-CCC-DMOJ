#include<bits/stdc++.h>
using namespace std;
const int N=1005;
char a[N],b[N];
int dp[N][N]={0};

int main(){
    freopen("reputation.in","r",stdin);
    freopen("reputation.out","w",stdout);
    int d,in,r;
    scanf("%d %d %d %s %s",&d,&in,&r,a,b);
    int n=strlen(a),m=strlen(b);
    for(int i=0; i<=n; i++) dp[i][0]=d*i;
    for(int i=0; i<=m; i++) dp[0][i]=in*i;
    for(int i=1; i<=n; i++)
        for(int k=1; k<=m; k++)
            if(a[i-1]==b[k-1]) dp[i][k]=dp[i-1][k-1];
            else dp[i][k]=min(dp[i-1][k]+d,dp[i][k-1]+in),dp[i][k]=min(dp[i][k],dp[i-1][k-1]+r);
    printf("%d",dp[n][m]);
    return 0;
}