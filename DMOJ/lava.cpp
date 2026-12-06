#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pi;
const ll N=200005;
vector<pi> adj0[N],adj[N];
unordered_set<ll> fin;
ll dis[N];

ll dijkstra(){
    priority_queue<pi,vector<pi>,greater<pi>> q;
    q.push({0,0});
    memset(dis,0x3f,sizeof(dis));
    dis[0]=0;
    while(!q.empty()){
        auto [d,u]=q.top(); q.pop();
        if(dis[u]<d) continue;
        if(fin.count(u)) return d;
        for(auto [v,w]:adj[u])
            if(dis[v]>d+w){
                dis[v]=d+w;
                q.push({dis[v],v});
            }
    }
}

int main(){
    freopen("lava.in","r",stdin);
    freopen("lava.out","w",stdout);
    ll n,m;
    scanf("%lld %lld",&n,&m);
    for(ll i=1,a,b,c; i<=m; i++){
        scanf("%lld %lld %lld",&a,&b,&c);
        adj0[a].push_back({c,i});
        adj0[b].push_back({c,i});
        if(a==1 || b==1) adj[0].push_back({i,c});
        if(a==n || b==n) fin.insert(i);
    }
    for(ll i=1; i<=n; i++){
        sort(adj0[i].begin(),adj0[i].end());
        for(ll k=1; k<adj0[i].size(); k++){
            pi e1=adj0[i][k-1],e2=adj0[i][k];
            adj[e1.second].push_back({e2.second,abs(e1.first-e2.first)});
            adj[e2.second].push_back({e1.second,abs(e1.first-e2.first)});
        }
    }
    printf("%lld",dijkstra());
    return 0;
}