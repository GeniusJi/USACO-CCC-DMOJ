#include<bits/stdc++.h>
using namespace std;
const int N=100005;
int p[N],cnt[N]={0},pt[N]={0};
vector<int> adj[N];
int leaf=0;

void prun(int u,int par){
    if(adj[u].size()==1 && adj[u][0]==par || adj[u].size()==0) cnt[u]=1,leaf++;
    else{
        for(int v:adj[u]) if(v!=par){
            prun(v,u);
            cnt[u]+=cnt[v];
        }
    }
}

int dfs(int u,int par){
    for(int v:adj[u])
        if(v!=par) pt[u]+=dfs(v,u);
    return pt[u]=min(cnt[u],pt[u]);
}

int main(){
    freopen("potion.in","r",stdin);
    freopen("potion.out","w",stdout);
    int n;
    scanf("%d",&n);
    for(int i=0; i<n; i++) scanf("%d",&p[i]);
    for(int i=1,u,v; i<n; i++){
        scanf("%d %d",&u,&v);
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    prun(1,-1);
    for(int i=0; i<leaf; i++) pt[p[i]]++;
    printf("%d",dfs(1,-1));
    return 0;
}