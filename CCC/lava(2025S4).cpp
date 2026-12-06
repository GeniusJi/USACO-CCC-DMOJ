#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=200005;
vector<pair<ll,ll>> adj[N];
ll e[N],dis[N];

ll dijkstra(ll n){
    priority_queue<tuple<ll,ll,ll>,vector<tuple<ll,ll,ll>>,greater<tuple<ll,ll,ll>>> q;
    memset(dis,0x3f,sizeof(dis));
    q.push({0,1,0});
    while(!q.empty()){
        auto [d,u,i]=q.top();
        q.pop();
        if(u==n) return d;
        if(d>dis[i]) continue;
        for(auto [v,j]:adj[u]){
            ll t=d+abs(e[i]-e[j]);
            if(t<dis[j]){
                dis[j]=t;
                q.push({dis[j],v,j});
            }
        }
    }
}

int main(){
    freopen("lava.in","r",stdin);
    freopen("lava.out","w",stdout);
    ll n,m;
    scanf("%lld %lld",&n,&m);
    e[0]=0;
    for(ll i=1,a,b,c; i<=m; i++){
        scanf("%lld %lld %lld",&a,&b,&c);
        adj[a].push_back({b,i});
        adj[b].push_back({a,i});
        e[i]=c;
    }
    printf("%lld",dijkstra(n));
    return 0;
}