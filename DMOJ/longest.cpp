#include<bits/stdc++.h>
using namespace std;
const int N=100005;
int dp[N]={0},deg[N]={0};
vector<int> adj[N];
queue<int> q;

int main(){
    freopen("longest.in","r",stdin);
    freopen("longest.out","w",stdout);
    int n,m,res=0;
    scanf("%d %d",&n,&m);
    for(int i=0,u,v; i<m; i++){
        scanf("%d %d",&u,&v);
        adj[u].push_back(v);
        deg[v]++;
    }
    for(int i=1; i<=n; i++)
        if(!deg[i]) q.push(i);
    while(!q.empty()){
        int u=q.front();
        q.pop();
        for(int v:adj[u]){
            if(!(--deg[v])) q.push(v);
            dp[v]=max(dp[v],dp[u]+1);
        }
    }
    for(int i=1; i<=n; i++) res=max(res,dp[i]);
    printf("%d",res);
    return 0;
}