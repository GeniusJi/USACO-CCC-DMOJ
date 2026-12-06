#include<bits/stdc++.h>
using namespace std;
const int N=100005;
map<int,int> dp[N];
vector<int> adj[N];

int dfs(int u,int k,int par){
    if(dp[u].count(k)){
        return dp[u][k];
    }else if(k==0){
        return 1;
    }else{
        int ret=0;
        for(int v:adj[u])
            if(v!=par) ret+=dfs(v,k-1,u);
        return dp[u][k]=ret;
    }
}

int main(){
    freopen("network.in","r",stdin);
    freopen("network.out","w",stdout);
    int t,n,q,x,k;
    scanf("%d",&t);
    while(t--){
        scanf("%d %d",&n,&q);
        for(int i=1; i<=n; i++){
            adj[i].clear();
            dp[i].clear();
        }
        for(int i=1,u,v; i<n; i++){
            scanf("%d %d",&u,&v);
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        while(q--){
            scanf("%d %d",&x,&k);
            printf("%d\n",dfs(x,k,-1));
        }
    }
    return 0;
}