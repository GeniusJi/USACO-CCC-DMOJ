#include<bits/stdc++.h>
using namespace std;
const int N=1000005;
int p[N],dep[N],deg[N]={0};
vector<int> adj[N];

void dfs(int u,int d){
    dep[u]=d;
    for(int v:adj[u]) dfs(v,d+1);
}

int main(){
    freopen("vocabulary.in","r",stdin);
    freopen("vocabulary.out","w",stdout);
    int n,w;
    scanf("%d",&n);
    for(int i=1; i<=n; i++){
        scanf("%d",&p[i]);
        adj[p[i]].push_back(i);
        deg[p[i]]++;
    }
    dfs(0,0);
    p[0]=-1;
    while(~scanf("%d",&w)){
        while(deg[w]<=1 && w!=-1) w=p[w];
        if(w==-1) printf("0\n");
        else printf("%d\n",dep[w]+1);
        deg[w]--;
    }
    return 0;
}