#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pi;
const int N=200005;
ll dis[N];
vector<pi> adj[N];
unordered_set<ll> p;
priority_queue<pi,vector<pi>,greater<pi>> q;

int main(){
    freopen("fire.in","r",stdin);
    freopen("fire.out","w",stdout);
    ll n,m,k,t;
    scanf("%lld %lld %lld %lld",&n,&m,&k,&t);
    memset(dis,0x3f3f3f3f3f3f3f3f,sizeof(dis));
    for(ll i=0,c; i<k; i++){
        scanf("%lld",&c);
        p.insert(c);
    }
    for(ll i=1; i<=n; i++) if(!p.count(i)){
        q.push({0,i});
        dis[i]=0;
    }
    for(ll i=0,u,v,d; i<m; i++){
        scanf("%lld %lld %lld",&u,&v,&d);
        adj[u].push_back({v,d});
        adj[v].push_back({u,d});
    }
    while(!q.empty()){
        auto [d,u]=q.top();
        q.pop();
        if(dis[u]<d) continue;
        for(auto [v,w]:adj[u])
            if(dis[v]>dis[u]+w){
                dis[v]=dis[u]+w;
                q.push({dis[v],v});
            }
    }
    for(ll i=1; i<=n; i++) printf(dis[i]<=t? "0":"1");
    return 0;
}