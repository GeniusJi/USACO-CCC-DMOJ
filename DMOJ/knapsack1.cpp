#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=105,M=100005;
ll dp[N][M]={0};

int main(){
    freopen("knapsack1.in","r",stdin);
    freopen("knapsack1.out","w",stdout);
    ll n,wc;
    scanf("%lld %lld",&n,&wc);
    for(ll i=1,w,v; i<=n; i++){
        scanf("%lld %lld",&w,&v);
        for(ll k=0; k<=wc; k++)
            if(k-w<0) dp[i][k]=dp[i-1][k];
            else dp[i][k]=max(dp[i-1][k],dp[i-1][k-w]+v);
    }
    printf("%lld",dp[n][wc]);
    return 0;
}