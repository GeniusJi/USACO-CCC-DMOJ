#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1000003;
ll s[N*4]={0},t[N*4]={0};
vector<pair<ll,ll>> rec;

void update(ll l,ll r,ll pos,ll val,ll rt){
    if(l==r) s[rt]=pos,t[rt]+=val;
    else{
        ll mid=(l+r)/2,lc=rt*2,rc=rt*2+1;
        if(pos<=mid) update(l,mid,pos,val,lc);
        else update(mid+1,r,pos,val,rc);
        if(t[lc]==0) s[rt]=s[rc],t[rt]=t[rc];
        else if(t[rc]==0) s[rt]=s[lc],t[rt]=t[lc];
        else s[rt]=max(s[lc],s[rc]-t[lc]),t[rt]=t[lc]+t[rc];
    }
}

int main(){
    freopen("todolist.in","r",stdin);
    freopen("todolist.out","w",stdout);
    ll q,x,y,res=0;
    string op;
    scanf("%lld",&q);
    while(q--){
        cin>>op;
        if(op[0]=='A'){
            scanf("%lld %lld",&x,&y);
            x=(x+res)%N,y=(y+res)%N;
            rec.push_back({x,y});
            update(1,N,x,y,1);
        }else{
            scanf("%lld",&x);
            x=(x+res)%N;
            update(1,N,rec[x-1].first,-rec[x-1].second,1);
        }
        printf("%lld\n",res=(s[1]+t[1]-1));
    }
    return 0;
}