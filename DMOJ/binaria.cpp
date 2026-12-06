#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1000005,mod=1000003;
ll s[N],fac[N],inv[N];
vector<ll> g[N];

ll qpow(ll x,ll y){
    if(y==0) return 1;
    ll t=qpow(x,y/2);
    t=t*t%mod;
    return y%2? t*x%mod:t;
}

void init(){
    fac[0]=inv[0]=1;
    for(ll i=1; i<N; i++) fac[i]=fac[i-1]*i%mod,inv[i]=qpow(fac[i],mod-2);
}

ll c(ll x,ll y){return fac[y]*inv[x]%mod*inv[y-x]%mod;};

int main(){
    freopen("binaria.in","r",stdin);
    freopen("binaria.out","w",stdout);
    ll n,k,cnt0=0,cnt1=0;
    scanf("%lld %lld",&n,&k);
    for(ll i=0; i<n; i++) scanf("%lld",&s[i]);
    init();
    for(ll i=0; i<n-k; i++) g[i%k].push_back(s[i+1]-s[i]);
    for(ll i=0,j; i<k; i++){
        for(j=0; j<g[i].size(); j++)
            if(g[i][j]!=0) break;
        if(j==g[i].size()) cnt0++;
        else if(g[i][j]==-1) cnt1++;
    }
    printf("%lld",c(s[0]-cnt1,cnt0));
    return 0;
}