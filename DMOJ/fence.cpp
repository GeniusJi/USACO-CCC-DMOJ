#include<bits/stdc++.h>
using namespace std;
const int N=100005,INF=1e9;
pair<int,int> pos[N];
vector<int> adj[N];
bool vis[N]={0};
int mnx,mxx,mny,mxy;

void dfs(int u){
    auto [x,y]=pos[u];
    vis[u]=1,mxx=max(mxx,x),mxy=max(mxy,y),mnx=min(mnx,x),mny=min(mny,y);
    for(int v:adj[u])
        if(!vis[v]) dfs(v);
}

int main(){
    freopen("fence.in","r",stdin);
    freopen("fence.out","w",stdout);
    int n,m,res=INF;
    scanf("%d %d",&n,&m);
    for(int i=1; i<=n; i++) scanf("%d %d",&pos[i].first,&pos[i].second);
    for(int i=0,u,v; i<m; i++){
        scanf("%d %d",&u,&v);
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    for(int i=1; i<=n; i++) if(!vis[i]){
        mnx=mny=INF,mxx=mxy=0;
        dfs(i);
        res=min(res,(mxx-mnx+mxy-mny)*2);
    }
    printf("%d",res);
    return 0;
}