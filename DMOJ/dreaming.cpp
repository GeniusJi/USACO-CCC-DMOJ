#include<bits/stdc++.h>
using namespace std;
const int N=100005;
vector<pair<int,int>> adj[N];
vector<int> buf;
bool vis[N]={0};
int sz[N];
int n,m,l,res=0,far=0,d=0;

void dfs(int u,int par,int step){
    vis[u]=1;
    if(d<step) d=step,far=u;
    for(auto [v,w]:adj[u])
        if(v!=par) dfs(v,u,step+w);
}

void size(int u,int par){
    sz[u]=0,vis[u]=1;
    for(auto [v,w]:adj[u]) if(v!=par){
        size(v,u);
        sz[u]+=(sz[v]+w);
    }
}

int cen(int u,int par,int tot){
    vis[u]=1;
    for(auto [v,w]:adj[u])
        if(v!=par && sz[v]*2>tot) return cen(v,u,tot);
    return u;
}

int main(){
    freopen("dreaming.in","r",stdin);
    freopen("dreaming.out","w",stdout);
    scanf("%d %d %d",&n,&m,&l);
    for(int i=0,a,b,t; i<m; i++){
        scanf("%d %d %d",&a,&b,&t);
        adj[a].push_back({b,t});
        adj[b].push_back({a,t});
    }
    for(int i=0; i<n; i++) if(!vis[i]){
        dfs(i,-1,0);
        d=0;
        dfs(far,-1,0);
        res=max(res,d),d=0;
    }
    memset(vis,0,sizeof(vis));
    for(int i=0; i<n; i++) if(!vis[i]){
        size(i,-1);
        int c=cen(i,-1,sz[i]);
        d=0;
        dfs(c,-1,0);
        buf.push_back(d);
    }
    sort(buf.begin(),buf.end(),greater<>());
    if(buf.size()>1) res=max(res,buf[0]+buf[1]+l);
    if(buf.size()>2) res=max(res,buf[1]+buf[2]+l*2);
    printf("%d",res);
    return 0;
}