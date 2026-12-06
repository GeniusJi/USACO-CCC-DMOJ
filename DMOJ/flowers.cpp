#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=200005;
ll h[N],a[N],tree[N]={0};

void upd(ll x,ll val){
    for(; x<N; x+=x&-x) tree[x]=max(tree[x],val);
}

ll qry(ll x){
    ll res=0;
    for(; x>0; x-=x&-x) res=max(res,tree[x]);
    return res;
}

int main(){
    freopen("flowers.in","r",stdin);
    freopen("flowers.out","w",stdout);
    ll n;
    scanf("%lld",&n);
    for(ll i=0; i<n; i++) scanf("%lld",&h[i]);
    for(ll i=0; i<n; i++) scanf("%lld",&a[i]);
    for(ll i=0; i<n; i++)
        upd(h[i],qry(h[i])+a[i]);
    printf("%lld",qry(n));
    return 0;
}