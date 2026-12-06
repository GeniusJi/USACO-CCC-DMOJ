#include<bits/stdc++.h>
using namespace std;
const int N=100005;
bool pho[N]={0};
vector<int> adj[N];
int cnt=0,d,far=0;

void pruning(int u,int pre){
    for(int v:adj[u])
        if(v!=pre){
            pruning(v,u);
            pho[u]|=pho[v];
        }
    cnt+=pho[u];
}

void dfs(int u,int pre,int step){
    if(d<step) far=u,d=step;
    for(int v:adj[u])
        if(v!=pre && pho[v]) dfs(v,u,step+1);
}

int main(){
    freopen("phonomenal.in","r",stdin);
    freopen("phonomenal.out","w",stdout);
    int n,m,c;
    scanf("%d %d",&n,&m);
    for(int i=0; i<m; i++){
        scanf("%d",&c);
        pho[c]=1;
    }
    for(int i=1,u,v; i<n; i++){
        scanf("%d %d",&u,&v);
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    pruning(c,-1);
    dfs(c,-1,0);
    d=0;
    dfs(far,-1,0);
    printf("%d",(cnt-1)*2-d);
    return 0;
}