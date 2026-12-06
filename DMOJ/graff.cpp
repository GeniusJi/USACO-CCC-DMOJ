#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pi;
const ll N=10005,M=105,K=1e15;
ll dis[N],dis1[N],adj[M][M];
vector<pi> adj0[N];
unordered_map<ll,ll> rec;
ll n,m,x,y,l,s;

void dij(ll st){
    priority_queue<pi,vector<pi>,greater<pi>> q;
    memset(dis,0x3f,sizeof(dis));
    dis[st]=0;
    q.push({0,st});
    while(!q.empty()){
        auto [d,u]=q.top(); q.pop();
        if(d>dis[u]) continue;
        for(auto [v,w]:adj0[u])
            if(dis[u]+w<dis[v]){
                dis[v]=dis[u]+w;
                q.push({dis[v],v});
            }
    }
}

bool check(ll bnd){
    priority_queue<pi,vector<pi>,greater<pi>> q;
    memset(dis1,0x3f,sizeof(dis1));
    dis[0]=0;
    q.push({0,0});
    while(!q.empty()){
        auto [d,u]=q.top(); q.pop();
        if(d>dis[u]) continue;
        for(ll v=0; v<s+2; v++)
            if(adj[u][v]<=bnd && d+adj[u][v]<dis1[v]){
                dis1[v]=d+adj[u][v];
                q.push({dis1[v],v});
            }
    }
    return dis1[1]<=l;
}

int main(){
    freopen("graff.in","r",stdin);
    freopen("graff.out","w",stdout);
    scanf("%lld %lld %lld %lld %lld",&n,&m,&x,&y,&l);
    for(ll i=0,u,v,w; i<m; i++){
        scanf("%lld %lld %lld",&u,&v,&w);
        adj0[u].push_back({v,w});
    }
    rec[0]=x,rec[1]=y;
    scanf("%lld",&s);
    for(ll i=0,t; i<s; i++){
        scanf("%lld",&t);
        rec[i+2]=t;
    }
    for(ll i=0; i<s+2; i++){
        dij(rec[i]);
        for(ll k=0; k<s+2; k++) adj[i][k]=dis[rec[k]];
    }
    ll l=0,r=K;
    while(l<r){
        ll mid=l+(r-l)/2;
        if(check(mid)) r=mid;
        else l=mid+1;
    }
    if(r==K) printf("-1");
    else printf("%lld",l);
    return 0;
}