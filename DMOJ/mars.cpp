#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=30005;
ll seg[N*4]={0},cnt[N*4]={0};
vector<array<ll,4>> e;

void pushup(ll rt,ll l,ll r){
    if(seg[rt]>0){
        cnt[rt]=r-l+1;
    }else{
        if(l==r) cnt[rt]=0;
        else cnt[rt]=cnt[rt<<1]+cnt[rt<<1|1];
    }
}

void upd(ll l,ll r,ll tl,ll tr,ll val,ll rt){
    if(tl<=l && r<=tr){
        seg[rt]+=val;
        pushup(rt,l,r);
        return;
    }
    if(r<tl || tr<l) return;
    ll mid=(l+r)/2;
    upd(l,mid,tl,tr,val,rt<<1);
    upd(mid+1,r,tl,tr,val,rt<<1|1);
    pushup(rt,l,r);
}

int main(){
    freopen("mars.in","r",stdin);
    freopen("mars.out","w",stdout);
    ll n,res=0,pre=0;
    scanf("%lld",&n);
    for(ll i=0,x1,x2,y1,y2; i<n; i++){
        scanf("%lld %lld %lld %lld",&x1,&y1,&x2,&y2);
        e.push_back({x1,y1,y2,1});
        e.push_back({x2,y1,y2,-1});
    }
    sort(e.begin(),e.end());
    for(auto [x,lo,hi,val]:e){
        res+=cnt[1]*(x-pre);
        upd(0,N-1,lo,hi-1,val,1);
        pre=x;
    }
    printf("%lld",res);
    return 0;
}