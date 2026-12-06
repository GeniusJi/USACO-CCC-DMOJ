#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=100005,M=11;
ll x[N],y[N],p[N];
map<ll,ll> rec[M];
struct edge{ll u,v,w;};
vector<edge> e;

bool cmp(edge a,edge b){return a.w<b.w;}

ll find(ll u){
    if(u==p[u]) return u;
    else return p[u]=find(p[u]);
}

int main(){
    //freopen("network.in","r",stdin);
    //freopen("network.out","w",stdout);
    ll n,res=0;
    scanf("%lld",&n);
    for(ll i=0; i<n; i++){
        scanf("%lld %lld",&x[i],&y[i]);
        rec[y[i]][x[i]]=i;
    }
    for(ll i=0; i<n; i++)
        for(ll k=0; k<M; k++){
            auto it=(k==y[i]? rec[k].lower_bound(x[i]):rec[k].upper_bound(x[i]));
            if(it==rec[k].begin()) continue;
            pair<ll,ll> t=*(--it);
            ll dx=x[i]-t.first,dy=y[i]-k;
            e.push_back({i,t.second,dx*dx+dy*dy});
        }
    sort(e.begin(),e.end(),cmp);
    for(ll i=0; i<n; i++) p[i]=i;
    for(auto [u,v,w]:e){
        u=find(u),v=find(v);
        if(u==v) continue;
        res+=w,p[v]=u;
    }
    printf("%lld",res);
    return 0;
}