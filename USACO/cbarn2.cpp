#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=105,K=10,INF=1e18;
ll dp[N*2][K],r[N*2],v[N*2][N*2];
ll n,k;

int main(){
    freopen("cbarn2.in","r",stdin);
    freopen("cbarn2.out","w",stdout);
    scanf("%lld %lld",&n,&k);
    ll res=INF;
    for(ll i=1; i<=n; i++){
        scanf("%lld",&r[i]);
        r[n+i]=r[i];
    }
    for(ll st=1; st<=n; st++){
        memset(dp,0x3f,sizeof(dp));
        memset(v,0,sizeof(v));
        for(ll i=st; i<st+n; i++)
            for(ll j=i+1; j<st+n; j++)
                v[i][j]=v[i][j-1]+(j-i)*r[j];
        dp[st+n][0]=0;
        for(ll i=st+n-1; i>=st; i--)
            for(ll j=1; j<=k; j++)
                for(ll p=st+n; p>i; p--)
                    dp[i][j]=min(dp[i][j],dp[p][j-1]+v[i][p-1]);
        res=min(res,dp[st][k]);
    }
    printf("%lld",res);
    return 0;
}