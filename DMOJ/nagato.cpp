#include<bits/stdc++.h>
using namespace std;
const int N=500005;
int dp[N][3]={0};
vector<int> adj[N];

void dfs1(int u,int pre){
    for(int v:adj[u]) if(v!=pre){
        dfs1(v,u);
        int w=dp[v][0]+1;
        if(dp[u][0]<w) dp[u][1]=dp[u][0],dp[u][0]=w;
        else if(dp[u][1]<w) dp[u][1]=w;
    }
}

void dfs2(int u,int pre){
    for(int v:adj[u]) if(v!=pre){
        if(dp[v][0]+1==dp[u][0]) dp[v][2]=max(dp[u][1],dp[u][2])+1;
        else dp[v][2]=max(dp[u][0],dp[u][2])+1;
        dfs2(v,u);
    }
}

int main(){
    freopen("nagato.in","r",stdin);
    freopen("nagato.out","w",stdout);
    int n;
    scanf("%d",&n);
    for(int i=0,u,v; i<n; i++){
        scanf("%d %d",&u,&v);
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    dfs1(1,-1);
    dfs2(1,-1);
    for(int i=1; i<=n; i++) printf("%d\n",max(dp[i][0],dp[i][2])+1);
    return 0;
}