#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=200005;
ll h[N],ord[N][3];
vector<ll> adj[N];
ll res=0;

void build(ll cur,ll prev){
    for(ll v:adj[cur]) if(v!=prev){
        build(v,cur);
        h[cur]+=h[v];
    }
}

void dfs(ll cur,ll prev){
    for(ll v:adj[cur]) if(v!=prev && h[v]>=0){
        dfs(v,cur);
        if(h[v]>0) ord[res][0]=v,ord[res][1]=cur,ord[res++][2]=h[v];
    }
    for(ll v:adj[cur]) if(v!=prev && h[v]<0){
        ord[res][0]=cur,ord[res][1]=v,ord[res++][2]=-h[v];
        dfs(v,cur);
    }
}

int main(){
    freopen("barn.in","r",stdin);
    freopen("barn.out","w",stdout);
    ll n,tar=0;
    scanf("%lld",&n);
    for(ll i=1; i<=n; i++){scanf("%lld",&h[i]); tar+=h[i];}
    tar/=n;
    for(ll i=1,u,v; i<n; i++){
        scanf("%lld %lld",&u,&v);
        adj[u].push_back(v), adj[v].push_back(u);
    }
    for(ll i=1; i<=n; i++) h[i]-=tar;
    build(1,0);
    dfs(1,0);
    printf("%lld\n",res);
    for(ll i=0; i<res; i++)
        printf("%lld %lld %lld\n",ord[i][0],ord[i][1],ord[i][2]);
    return 0;
}