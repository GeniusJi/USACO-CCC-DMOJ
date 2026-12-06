#include<bits/stdc++.h>
using namespace std;
const int N=100005;
vector<pair<int,int>> adj[N];
int dp[N][3];

void dfs1(int u,int par){
    int f=0,s=0;
    for(auto [v,w]:adj[u]) if(v!=par){
        dfs1(v,u);
        int cost=dp[v][0]+w;
        if(cost>=f) s=f,f=cost;
        else if(cost>s) s=cost;
    }
    dp[u][0]=f,dp[u][1]=s;
}

void dfs2(int u,int par){
    for(auto [v,w]:adj[u]) if(v!=par){
        if(w+dp[v][0]==dp[u][0]) dp[v][2]=max(dp[u][1],dp[u][2])+w;
        else dp[v][2]=max(dp[u][0],dp[u][2])+w;
        dfs2(v,u);
    }
}

int main(){
    freopen("coordinated.in","r",stdin);
    freopen("coordinated.out","w",stdout);
    int n,q,x;
    scanf("%d %d",&n,&q);
    for(int i=1,u,v,w; i<n; i++){
        scanf("%d %d %d",&u,&v,&w);
        adj[u].push_back({v,w});
        adj[v].push_back({u,w});
    }
    dfs1(1,-1);
    dp[1][2]=0;
    dfs2(1,-1);
    while(q--){
        scanf("%d",&x);
        printf("%d\n",max(dp[x][0],dp[x][2]));
    }
    return 0;
}