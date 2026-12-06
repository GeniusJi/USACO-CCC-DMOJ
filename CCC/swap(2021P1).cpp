#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pi;
const ll N=100005,M=1000005,S=100;
ll a[N],tree[N]={0},ord[N],rec[M],frq[N];
vector<ll> cnt[N];
vector<array<ll,3>> e[N];

void add(ll x){
    for(; x<N; x+=x&-x) tree[x]++;
}

ll qry(ll x){
    ll ret=0;
    for(; x>0; x-=x&-x) ret+=tree[x];
    return ret;
}

ll calc(ll x,ll y){
    ll p=0,res=0;
    for(ll i:cnt[y]){
        while(p<cnt[x].size() && cnt[x][p]<i) p++;
        res+=p;
    }
    return res;
}

int main(){
    freopen("swap.in","r",stdin);
    freopen("swap.out","w",stdout);
    ll n,k,q,j,res=0;
    scanf("%lld %lld %lld",&n,&k,&q);
    for(ll i=1; i<=n; i++){
        scanf("%lld",&a[i]);
        res+=i-1-qry(a[i]),ord[i]=i;
        cnt[a[i]].push_back(i);
        add(a[i]);
    }
    for(ll i=0; i<q; i++){
        scanf("%lld",&j);
        ll x=ord[j],y=ord[j+1];
        swap(ord[j],ord[j+1]);
        if(cnt[x].size()<S && cnt[y].size()<S)
            rec[i]=2*calc(x,y)-cnt[x].size()*cnt[y].size();
        else if(cnt[x].size()>=S) e[x].push_back({i,y,1});
        else e[y].push_back({i,x,-1});
    }
    for(ll x=1; x<=k; x++) if(!e[x].empty()){
        memset(frq,0,sizeof(frq));
        for(ll i=1,vis=0; i<=n; i++){
            if(a[i]==x) vis++;
            frq[a[i]]+=vis;
        }
        for(auto [id,y,op]:e[x])
            rec[id]=(2*frq[y]-cnt[x].size()*cnt[y].size())*op;
    }
    for(ll i=0; i<q; i++){
        res+=rec[i];
        printf("%lld\n",res);
    }
    return 0;
}