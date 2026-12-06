#include<bits/stdc++.h>
using namespace std;
const int N=10005;
vector<int> adj[N];
int col[N]={0};

void dfs(int u){
    unordered_set<int> s;
    for(int v:adj[u]) if(!col[v]){
        for(int i:adj[v]) s.insert(col[i]);
        for(int i=1;; i++)
            if(!s.count(i)){col[v]=i; break;}
        dfs(v);
    }
}

int main(){
    freopen("oddity.in","r",stdin);
    freopen("oddity.out","w",stdout);
    int n,m,mx=0;
    scanf("%d %d",&n,&m);
    for(int i=0,a,b; i<m; i++){
        scanf("%d %d",&a,&b);
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    for(int i=1; i<=n; i++) mx=max(mx,(int)adj[i].size());
    printf("%d\n",mx|1);
    col[1]=1;
    dfs(1);
    for(int i=1; i<=n; i++) printf("%d\n",col[i]);
    return 0;
}