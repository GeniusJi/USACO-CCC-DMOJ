#include<bits/stdc++.h>
using namespace std;
const int N=1000005;
int p[N],deg[N]={0},dep[N];
vector<int> adj[N];

void dfs(int step,int u){
    dep[u]=step;
    for(int v:adj[u]) dfs(step+1,v);
}

int find(int u){
    if(deg[u]>1) return u;
    else if(u==0) return -1;
    else return p[u]=find(p[u]);
}

int main(){
    //freopen("vocabulary.in","r",stdin);
    //freopen("vocabulary.out","w",stdout);
    int n,w;
    scanf("%d",&n);
    for(int i=1; i<=n; i++){
        scanf("%d",&p[i]);
        adj[p[i]].push_back(i);
        deg[p[i]]++;
    }
    dfs(0,0);
    while(true){
        scanf("%d",&w);
        int t=find(w);
        if(t==-1){
            printf("0");
            break;
        }
        printf("%d\n",dep[t]+1);
        deg[t]--;
    }
    return 0;
}