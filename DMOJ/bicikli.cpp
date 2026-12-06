#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=10005,mod=1e9;
vector<ll> adj[N],radj[N];
bool vis1[N]={0},vis2[N]={0},vis3[N]={0};
ll deg[N]={0},dp[N]={0};
queue<ll> topo;

void dfs1(ll u){
    vis1[u]=1;
    for(ll v:adj[u])
        if(!vis1[v]) dfs1(v);
}

void dfs2(ll u){
    vis2[u]=1;
    for(ll v:radj[u])
        if(!vis2[v]) dfs2(v);
}

int main(){
    freopen("bicikli.in","r",stdin);
    freopen("bicikli.out","w",stdout);
    ll n,m;
    bool f=0;
    scanf("%lld %lld",&n,&m);
    for(ll i=0,a,b; i<m; i++){
        scanf("%lld %lld",&a,&b);
        adj[a].push_back(b);
        radj[b].push_back(a);
    }
    dfs1(1);
    dfs2(2);
    for(ll i=1; i<=n; i++)
        if(vis1[i] && vis2[i])
            for(ll k:adj[i]) deg[k]++;
    if(deg[1]>0){printf("inf\n"); return 0;}
    topo.push(1);
    dp[1]=1;
    while(!topo.empty()){
        ll u=topo.front(); topo.pop();
        for(ll v:adj[u]) if(vis1[v] && vis2[v]){
            if(dp[u]+dp[v]>=mod) f=1;
            dp[v]=(dp[u]+dp[v])%mod;
            if(--deg[v]==0) topo.push(v);
        }
    }
    for(ll i=1; i<=n; i++)
        if(vis1[i] && vis2[i] && deg[i]>0){printf("inf\n"); return 0;}
    string buf=to_string(dp[2]);
    if(f){
        for(int i=buf.size(); i<9; i++) printf("0");
    }
    for(char i:buf) printf("%c",i);
    printf("\n");
    return 0;
}