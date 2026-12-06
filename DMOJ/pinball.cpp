#include<bits/stdc++.h>
using namespace std;
#define lowbit(x) ((x)&-(x))
typedef long long ll;
const int N=100005;
ll s[N],t[N],tree[N];
unordered_map<ll,ll> comp;

void add(ll x){
    while(x<N){
        tree[x]++;
        x+=lowbit(x);
    }
}

ll sum(ll x){
    ll ret=0;
    while(x>0){
        ret+=tree[x];
        x-=lowbit(x);
    }
    return ret;
}

int main(){
    freopen("pinball.in","r",stdin);
    freopen("pinball.out","w",stdout);
    ll n,res=0;
    scanf("%lld",&n);
    for(ll i=1; i<=n; i++){
        scanf("%lld",&s[i]);
        t[i]=s[i];
    }
    sort(t+1,t+n+1);
    for(ll i=1; i<=n; i++) comp[t[i]]=n-i+1;
    for(ll i=1; i<=n; i++){
        res+=sum(comp[s[i]]-1)+1;
        add(comp[s[i]]);
    }
    printf("%.2lf",res*1.0/n);
    return 0;
}