#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=2005,INF=1e18;
struct edge{ll u,v,l,c,id;} road[N];
vector<array<ll,3>> adj[N];
ll dis[N];
bool on[N];
ll n,m;

bool cmp(edge a,edge b){
    return a.c>b.c;
}

void dijkstra(ll s){
    priority_queue<pair<ll,ll>, vector<pair<ll,ll>>, greater<pair<ll,ll>>> q;
    memset(dis,0x3f,sizeof(dis));
    dis[s]=0;
    q.push({0,s});
    while(!q.empty()){
        ll d=q.top().first,u=q.top().second;
        q.pop();
        if(d>dis[u]) continue;
        for(auto [v,c,id]:adj[u])
            if(on[id] && (dis[u]+c)<dis[v]){
                dis[v]=dis[u]+c;
                q.push({dis[v],v});
            }
    }
}

int main(){
    //freopen("road.in","r",stdin);
    //freopen("road.out","w",stdout);
    ll res=0;
    scanf("%lld %lld",&n,&m);
    for(ll i=0; i<m; i++){
        scanf("%lld %lld %lld %lld",&road[i].u,&road[i].v,&road[i].l,&road[i].c);
        res+=road[i].c,on[i]=true,road[i].id=i;
        adj[road[i].u].push_back({road[i].v,road[i].l,i});
        adj[road[i].v].push_back({road[i].u,road[i].l,i});
    }
    sort(road,road+m,cmp);
    for(ll i=0; i<m; i++){
        on[road[i].id]=false;
        dijkstra(road[i].u);
        if(dis[road[i].v]<=road[i].l) res-=road[i].c;
        else on[road[i].id]=true;
    }
    printf("%lld",res);
    return 0;
}