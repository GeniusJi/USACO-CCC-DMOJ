#include<bits/stdc++.h>
using namespace std;
const int N=55;
bool adj[N][N]={0},vis[N];
int path[N*N-N][2];
int n,m;

void dfs(int pos){
    vis[pos]=true;
    if(pos==n) return;
    for(int i=1; i<=n; i++)
        if(adj[pos][i] && !vis[i]) dfs(i);
}

int main(){
    freopen("criticaledge.in","r",stdin);
    freopen("criticaledge.out","w",stdout);
    scanf("%d %d",&n,&m);
    for(int i=0; i<m; i++){
        scanf("%d %d",&path[i][0],&path[i][1]);
        adj[path[i][0]][path[i][1]]=true;
    }
    for(int i=0; i<m; i++){
        int u=path[i][0],v=path[i][1],t=adj[u][v];
        adj[u][v]=false;
        memset(vis,false,sizeof(vis));
        dfs(1);
        if(vis[n]) printf("YES\n");
        else printf("NO\n");
        adj[u][v]=t;
    }
    return 0;
}