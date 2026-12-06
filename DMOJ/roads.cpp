#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pi;
const int N=2005;
struct edge{ll u,v,l,c;} e[N];
vector<tuple<ll,ll>> adj[N];
ll dis[N];

bool cmp(edge a,edge b){
    if(a.l!=b.l) return a.l<b.l;
    else return a.c<b.c;
}

ll dijkstra(ll st,ll ed){
    priority_queue<pi,vector<pi>,greater<pi>> q;
    memset(dis,0x3f,sizeof(dis));
    dis[st]=0;
    q.push({0,st});
    while(!q.empty()){
        auto [d,u]=q.top(); q.pop();
        if(dis[u]<d) continue;
        if(u==ed) return d;
        for(auto [v,w]:adj[u])
            if(dis[v]>d+w){
                dis[v]=d+w;
                q.push({dis[v],v});
            }
    }
    return dis[ed];
}

int main(){
    freopen("roads.in","r",stdin);
    freopen("roads.out","w",stdout);
    ll n,m,res=0;
    scanf("%lld %lld",&n,&m);
    for(ll i=0; i<m; i++) scanf("%lld %lld %lld %lld",&e[i].u,&e[i].v,&e[i].l,&e[i].c);
    sort(e,e+m,cmp);
    for(ll i=0; i<m; i++){
        ll u=e[i].u,v=e[i].v,l=e[i].l,c=e[i].c;
        if(dijkstra(u,v)>l){
            res+=c;
            adj[u].push_back({v,l});
            adj[v].push_back({u,l});
        }
    }
    printf("%lld",res);
    return 0;
}