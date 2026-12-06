#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=100005,L=5;
ll a[N],seg[N*4];
char op[L];

void build(ll l,ll r,ll rt){
    if(l==r) seg[rt]=a[l];
    else{
        ll mid=(l+r)/2;
        build(l,mid,rt<<1);
        build(mid+1,r,rt<<1|1);
        seg[rt]=min(seg[rt<<1],seg[rt<<1|1]);
    }
}

ll qry(ll l,ll r,ll tl,ll tr,ll rt){
    if(r<tl || tr<l) return 1e9;
    else if(tl<=l && r<=tr) return seg[rt];
    else{
        ll mid=(l+r)/2;
        return min(qry(l,mid,tl,tr,rt<<1),qry(mid+1,r,tl,tr,rt<<1|1));
    }
}

void upd(ll l,ll r,ll id,ll x,ll rt){
    if(l==r) seg[rt]=x;
    else{
        ll mid=(l+r)/2;
        if(id<=mid) upd(l,mid,id,x,rt<<1);
        else upd(mid+1,r,id,x,rt<<1|1);
        seg[rt]=min(seg[rt<<1],seg[rt<<1|1]);
    }
}

int main(){
    freopen("dynamic.in","r",stdin);
    freopen("dynamic.out","w",stdout);
    ll n,q,x,y;
    scanf("%lld %lld",&n,&q);
    for(ll i=0; i<n; i++) scanf("%lld",&a[i]);
    build(0,n-1,1);
    while(q--){
        scanf("%s %lld %lld",op,&x,&y);
        if(op[0]=='Q') printf("%lld\n",qry(0,n-1,x,y,1));
        else upd(0,n-1,x,y,1);
    }
    return 0;
}