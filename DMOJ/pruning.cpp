#include<bits/stdc++.h>
using namespace std;
const int N=305,INF=1e9;
vector<int> adj[N];
int c[N],dp[N][N*2],t[N*2];

void dfs(int u){
    dp[u][(c[u]? 1:-1)+N]=0;
    for(int v:adj[u]){
        dfs(v);
        memset(t,0x3f,sizeof(t));
        for(int i=-N; i<N; i++) if(dp[u][i+N]<INF){
            t[i+N]=min(t[i+N],dp[u][i+N]+1);
            for(int j=-N; j<N; j++)
                if(dp[v][j+N]<INF) t[i+j+N]=min(t[i+j+N],dp[u][i+N]+dp[v][j+N]);
        }
        memcpy(dp[u],t,sizeof(dp[u]));
    }
    dp[u][N]=min(dp[u][N],1);
}

int main(){
    freopen("pruning.in","r",stdin);
    freopen("pruning.out","w",stdout);
    int n,d,u,v,ch;
    scanf("%d %d",&n,&d);
    for(int i=0; i<n; i++){
        scanf("%d",&u);
        scanf("%d %d",&c[u],&ch);
        while(ch--){
            scanf("%d",&v);
            adj[u].push_back(v);
        }
    }
    memset(dp,0x3f,sizeof(dp));
    dfs(0);
    printf("%d",dp[0][d+N]);
    return 0;
}