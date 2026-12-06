#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=10005,M=105;
ll dp[N][M];

int main(){
    freopen("cues.in","r",stdin);
    freopen("cues.out","w",stdout);
    ll n,m,x,y,b,s;
    scanf("%lld %lld",&n,&m);
    memset(dp,-0x3f,sizeof(dp));
    dp[0][0]=0;
    for(ll i=1; i<=n; i++){
        scanf("%lld %lld %lld %lld",&x,&y,&b,&s);
        for(ll j=0; j<M; j++)
            for(ll k=j+1; k<=min(j+y,100LL); k++) dp[i][j]=max(dp[i][j],dp[i-1][k]+s*(k-j));
        for(ll j=M-1; j>=0; j--){
            for(ll k=min(x,j); k>=0; k--) dp[i][j]=max(dp[i][j],dp[i][j-k]-b*k);
            for(ll k=min(x,j); k>=0; k--) dp[i][j]=max(dp[i][j],dp[i-1][j-k]-b*k);
        }
        for(ll j=0; j<M; j++) dp[i][j]-=m*j;
    }
    printf("%lld",dp[n][0]);
    return 0;
}