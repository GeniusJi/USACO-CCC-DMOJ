#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1000005;
ll v[N],dis[N];
vector<pair<ll,ll>> adj[N];

void dijkstra(ll s){
    priority_queue<pair<ll,ll>,vector<pair<ll,ll>>,greater<pair<ll,ll>>> q;
    memset(dis,0x3f,sizeof(dis));
    dis[s]=0;
    q.push({0,s});
    while(!q.empty()){
        ll d=q.top().first,u=q.top().second;
        q.pop();
        if(d>dis[u]) continue;
        for(pair<ll,ll> i:adj[u]){
            ll v=i.first,c=i.second;
            if(dis[v]>dis[u]+c){
                dis[v]=dis[u]+c;
                q.push({dis[v],v});
            }
        }
    }
}

int main(){
    freopen("treasure.in","r",stdin);
    freopen("treasure.out","w",stdout);
    ll n,m;
    scanf("%lld %lld",&n,&m);
    for(ll i=1; i<=n; i++) scanf("%lld",&v[i]);
    for(ll i=0,a,b,c; i<m; i++){
        scanf("%lld %lld %lld",&a,&b,&c);
        adj[a].push_back({b,c});
        adj[b].push_back({a,c});
    }
    for(ll i=1; i<=n; i++){
        ll res=0;
        dijkstra(i);
        for(ll k=1; k<=n; k++)
            res=max(res,v[k]-dis[k]);
        printf("%lld\n",res);
    }
    return 0;
}