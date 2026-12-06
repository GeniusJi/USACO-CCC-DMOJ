#include<bits/stdc++.h>
using namespace std;
const int N=105;
int a[N],dp[N][N],v[N][N]={0};

int main(){
    freopen("taming.in","r",stdin);
    freopen("taming.out","w",stdout);
    int n;
    scanf("%d",&n);
    for(int i=1; i<=n; i++) scanf("%d",&a[i]);
    for(int i=1; i<=n; i++)
        for(int k=i; k<=n; k++) v[i][k]=v[i][k-1]+(a[k]!=k-i);
    memset(dp,0x3f,sizeof(dp));
    dp[0][0]=0;
    for(int i=1; i<=n; i++)
        for(int k=1; k<=n; k++)
            for(int p=1; p<=i; p++)
                dp[i][k]=min(dp[i][k],dp[p-1][k-1]+v[p][i]);
    for(int i=1; i<=n; i++) printf("%d\n",dp[n][i]);
    return 0;
}