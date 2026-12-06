#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1000005,mod=1e6+3;
ll s[N*4]={0},t[N*4]={0};
vector<pair<ll,ll>> mem;
string op;

void pushup(ll rt){
    ll lc=rt<<1,rc=rt<<1|1;
    if(!t[lc]) s[rt]=s[rc],t[rt]=t[rc];
    else if(!t[rc]) s[rt]=s[lc],t[rt]=t[lc];
    else s[rt]=max(s[lc],s[rc]-t[lc]),t[rt]=t[lc]+t[rc];
}

void update(ll l,ll r,ll x,ll y,ll rt){
    if(l==r) s[rt]=x,t[rt]+=y;
    else{
        ll mid=(l+r)/2;
        if(x<=mid) update(l,mid,x,y,rt<<1);
        else update(mid+1,r,x,y,rt<<1|1);
        pushup(rt);
    }
}

int main(){
    freopen("todolist.in","r",stdin);
    freopen("todolist.out","w",stdout);
    ll q,x,y,res=0;
    scanf("%lld",&q);
    while(q--){
        cin>>op;
        if(op[0]=='A'){
            cin>>x>>y;
            x=(x+res)%mod,y=(y+res)%mod;
            update(1,N,x,y,1);
            mem.push_back({x,y});
        }else{
            cin>>x;
            x=(x+res)%mod;
            update(1,N,mem[x-1].first,-mem[x-1].second,1);
        }
        cout<<(res=(s[1]+t[1]-1))<<endl;
    }
    return 0;
}