#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=105;
ll a[N],dp[N][N*N/4+5]={0};

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ll n,f,t,i;
    scanf("%lld %lld %lld",&n,&f,&t);
    for(i=1; i<=n; i++) scanf("%lld",&a[i]);
    for(i=1; i<=n; i++)
        for(ll j=min(i,f); j>=1; j--)
            for(ll k=n*n/4; k>=i-j; k--) dp[j][k]=max(dp[j][k],dp[j-1][k-i+j]+a[i]);
    for(i=0; i<=n*n/4; i++)
        if(dp[f][i]>=t) break;
    if(i<=n*n/4) printf("%lld",i);
    else printf("NO");
    return 0;
}