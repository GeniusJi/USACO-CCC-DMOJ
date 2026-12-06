#include<bits/stdc++.h>
using namespace std;
const int N=200005;
vector<int> adj[N];
bool vis[N]={0};
int cnt;

void dfs(int u){
    vis[u]=1;
    for(int v:adj[u]) if(!vis[v]){
        cnt++;
        dfs(v);
    }
}

int main(){
    freopen("friendship.in","r",stdin);
    freopen("friendship.out","w",stdout);
    int n,m,res=0;
    scanf("%d %d",&n,&m);
    for(int i=0,u,v; i<m; i++){
        scanf("%d %d",&u,&v);
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    for(int i=0; i<n; i++) if(!vis[i]){
        cnt=0;
        dfs(i);
        res=max(res,cnt+1);
    }
    printf("%d",res);
    return 0;
}