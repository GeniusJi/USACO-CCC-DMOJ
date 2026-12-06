#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1000005;
struct{char name[100]; ll t;} p[N];
ll dp[N],rec[N],seg[N*4];
vector<string> ans;

void build(ll l,ll r,ll rt){
    if(l==r) seg[rt]=p[l].t;
    else{
        ll mid=(l+r)/2;
        build(l,mid,rt<<1);
        build(mid+1,r,rt<<1|1);
        seg[rt]=max(seg[rt<<1],seg[rt<<1|1]);
    }
}

ll query(ll l,ll r,ll tl,ll tr,ll rt){
    if(tl<=l && r<=tr) return seg[rt];
    if(tr<l || r<tl) return 0;
    ll mid=(l+r)/2;
    return max(query(l,mid,tl,tr,rt<<1),query(mid+1,r,tl,tr,rt<<1|1));
}

int main(){
    freopen("crossing.in","r",stdin);
    freopen("crossing.out","w",stdout);
    ll m,q;
    scanf("%lld %lld",&m,&q);
    for(ll i=1; i<=q; i++) scanf("%s %lld",p[i].name,&p[i].t);
    build(1,q,1);
    memset(dp,0x3f,sizeof(dp));
    dp[0]=0;
    for(ll i=1; i<=q; i++)
        for(ll k=max(0LL,i-m); k<i; k++) {
            ll val=dp[k]+query(1,q,k+1,i,1);
            if(dp[i]>val) dp[i]=val,rec[i]=k;
        }
    printf("Total Time: %lld\n",dp[q]);
    for(ll pos=q; pos>0; pos=rec[pos]){
        ans.push_back(p[rec[pos]+1].name);
        ans.back()+=' ';
        for(ll i=rec[pos]+2; i<=pos; i++){ans.back()+=(p[i].name); ans.back()+=' ';}
    }
    for(ll i=ans.size()-1; i>=0; i--) cout<<ans[i]<<endl;
    return 0;
}