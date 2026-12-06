#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5005,M=30,mod=1e9+7;
ll s[N],c[N],dp[N],f[N]={0},cnt[M]={0};

ll qpow(ll x,ll y){
    if(y==0) return 1;
    ll t=qpow(x,y/2);
    if(y%2==0) return t*t%mod;
    else return t*t%mod*x%mod;
}

int main(){
    freopen("poetry.in","r",stdin);
    freopen("poetry.out","w",stdout);
    ll n,m,k,res=1;
    scanf("%lld %lld %lld",&n,&m,&k);
    for(ll i=0; i<n; i++) scanf("%lld %lld",&s[i],&c[i]);
    dp[0]=1;
    for(ll i=0; i<k; i++)
        for(ll j=0; j<n; j++)
            if(i+s[j]<=k) dp[i+s[j]]=(dp[i+s[j]]+dp[i])%mod;
    for(ll i=0; i<n; i++)
        f[c[i]]=(f[c[i]]+dp[k-s[i]])%mod;
    while(m--){
        char e[5];
        scanf("%s",e);
        cnt[e[0]-'A']++;
    }
    sort(cnt,cnt+M,greater<>());
    sort(f,f+n+1,greater<>());
    for(ll i=0; i<M && cnt[i]; i++){
        ll sum=0;
        for(ll j=0; j<n && f[j]; j++)
            sum=(sum+qpow(f[j],cnt[i]))%mod;
        res=res*sum%mod;
    }
    printf("%lld",res);
    return 0;
}