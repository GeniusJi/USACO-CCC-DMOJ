#include<bits/stdc++.h>
using namespace std;
const int N=100005,M=30;
char s[N];
int a[M][M],pre[N][M]={0},dis[N][M],dp[N][M],mn[N];

int main(){
    freopen("cowmbat.in","r",stdin);
    freopen("cowmbat.out","w",stdout);
    int n,m,l;
    scanf("%d %d %d %s",&n,&m,&l,s+1);
    for(int i=1; i<=m; i++)
        for(int k=1; k<=m; k++) scanf("%d",&a[i][k]);
    for(int k=1; k<=m; k++)
        for(int i=1; i<=m; i++)
            for(int j=1; j<=m; j++) a[i][j]=min(a[i][j],a[i][k]+a[k][j]);
    for(int i=1; i<=n; i++)
        for(int k=1; k<=m; k++)
            dis[i][k]=a[s[i]-'a'+1][k],pre[i][k]=pre[i-1][k]+dis[i][k];
    memset(mn,0x3f,sizeof(mn));
    memset(dp,0x3f,sizeof(dp));
    mn[0]=0;
    for(int i=1; i<=n; i++)
        for(int k=1; k<=m; k++){
            dp[i][k]=dp[i-1][k]+dis[i][k];
            if(i>=l) dp[i][k]=min(dp[i][k],mn[i-l]+pre[i][k]-pre[i-l][k]);
            mn[i]=min(mn[i],dp[i][k]);
        }
    printf("%d",mn[n]);
    return 0;
}