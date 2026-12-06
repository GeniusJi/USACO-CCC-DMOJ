#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=200005,INF=LLONG_MAX;
ll p[N],w[N],d[N];
ll n;

ll f(ll x){
    ll res=0;
    for(ll i=0; i<n; i++)
        if(p[i]+d[i]<x) res+=(x-p[i]-d[i])*w[i];
        else if(p[i]-d[i]>x) res+=(p[i]-d[i]-x)*w[i];
    return res;
}

int main(){
    //freopen("concert.in","r",stdin);
    //freopen("concert.out","w",stdout);
    ll l=INF,r=0,mn=INF;
    scanf("%lld",&n);
    for(ll i=0; i<n; i++){
        scanf("%lld %lld %lld",&p[i],&w[i],&d[i]);
        l=min(l,p[i]),r=max(r,p[i]);
    }
    while(l<=r){
        ll mid=(l+r)/2,resl=f(mid-1),resr=f(mid+1);
        mn=min(mn,f(mid));
        if(resl<resr) r=mid-1;
        else l=mid+1;
    }
    printf("%lld",mn);
    return 0;
}