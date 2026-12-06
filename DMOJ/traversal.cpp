#include<bits/stdc++.h>
using namespace std;
#define pr pair<int,int>
const int N=6005;
vector<pr> adj[N];
vector<int> el;

void dfs(int u,int pre,int w){
    el.push_back(w);
    for(pr e:adj[u]){
        if(e.first==pre) continue;
        dfs(e.first,u,w+e.second);
        el.push_back(w);
    }
    el.push_back(w);
}

int main(){
    freopen("traversal.in","r",stdin);
    freopen("traversal.out","w",stdout);
    int n,a,b,w;
    scanf("%d",&n);
    for(int i=1; i<n; i++){
        scanf("%d %d %d",&a,&b,&w);
        adj[a].push_back({b,w});
        adj[b].push_back({a,w});
    }
    dfs(0,-1,0);
    return 0;
}