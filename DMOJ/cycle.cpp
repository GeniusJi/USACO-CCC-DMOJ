#include<bits/stdc++.h>
using namespace std;
const int N=100005;
vector<int> adj[N];
int ord[N],deg[N]={0};
queue<int> q;

int main(){
    freopen("cycle.in","r",stdin);
    freopen("cycle.out","w",stdout);
    int n,m,k,u,v,p=0,cnt=0;
    scanf("%d %d %d",&n,&m,&k);
    for(int i=0; i<m; i++){
        scanf("%d %d",&u,&v);
        adj[u].push_back(v);
        deg[v]++;
    }
    for(int i=1; i<=n; i++)
        if(!deg[i]){q.push(i); cnt++;}
    while(!q.empty()){
        int u=q.front();
        q.pop();
        ord[u]=p++;
        for(int v:adj[u])
            if(!(--deg[v])){q.push(v); cnt++;}
    }
    if(cnt<n){printf("-1"); return 0;}
    while(k--){
        scanf("%d %d",&u,&v);
        if(ord[u]<ord[v]) printf("%d %d\n",u,v);
        else printf("%d %d\n",v,u);
    }
    return 0;
}