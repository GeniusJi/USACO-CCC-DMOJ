#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pi;
const int N=100005;
unordered_set<int> adj[N];
char vis[N]={0};

void dfs(int u){
    vis[u]=1;
    for(int v:adj[u])
        if(!vis[v]) dfs(v);
}

int main(){
    freopen("boxen.in","r",stdin);
    freopen("boxen.out","w",stdout);
    int n;
    for(int t=2; t; t--){
        int n,res=0;
        scanf("%d",&n);
        for(int i=1; i<=n; i++){adj[i].clear(); vis[i]=0;}
        for(int i=1,p; i<=n; i++){
            scanf("%d",&p);
            adj[i].insert(p);
            adj[p].insert(i);
        }
        for(int i=1; i<=n; i++)
            if(!vis[i]){
                dfs(i);
                res++;
            }
        printf("%d ",res);
    }
    return 0;
}