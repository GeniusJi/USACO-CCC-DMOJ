#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pi;
const ll N=100005,M=1000005,mod=1e9+7;
ll a[N],dp[N],fac[M],inv[M];

ll qpow(ll x,ll y){
    if(y==0) return 1;
    ll t=qpow(x,y/2);
    if(y%2==0) return t*t%mod;
    else return t*t%mod*x%mod;
}

ll c(ll x,ll y){return fac[x]*inv[y]%mod*inv[x-y]%mod;}

int main(){
    //freopen("moo.in","r",stdin);
    //freopen("moo.out","w",stdout);
    ll n;
    scanf("%lld",&n);
    for(ll i=1; i<=n; i++){
        scanf("%lld",&a[i]);
        a[i]/=2;
    }
    dp[n]=1,fac[0]=inv[0]=1;
    for(ll i=1; i<M; i++)
        fac[i]=fac[i-1]*i%mod,inv[i]=qpow(fac[i],mod-2);
    for(ll i=n-1; i>0; i--)
        if(a[i]<a[i+1]) dp[i]=dp[i+1]*c(a[i+1]-1,a[i]-1)%mod;
        else dp[i]=dp[i+1]*c(a[i],a[i+1])%mod;
    printf("%lld",dp[1]);
    return 0;
}