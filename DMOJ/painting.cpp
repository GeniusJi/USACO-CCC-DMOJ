#include<bits/stdc++.h>
using namespace std;
const int N=200005;
vector<int> adj[N];
int c[N]={0},cnt[3]={0};

bool dfs(int u,int col){
    bool ret=true;
    c[u]=col,cnt[col]++;
    for(int v:adj[u])
        if(!c[v]) ret&=dfs(v,3-col);
        else if(c[v]==col) return false;
    return ret;
}

int main(){
    freopen("painting.in","r",stdin);
    freopen("painting.out","w",stdout);
    int n,m;
    scanf("%d %d",&n,&m);
    for(int i=0,u,v; i<m; i++){
        scanf("%d %d",&u,&v);
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    long long res=1LL*n*(n-1)/2-m;
    for(int i=1; i<=n; i++) if(!c[i]){
        cnt[1]=cnt[2]=0;
        if(!dfs(i,1)){printf("0"); return 0;}
        res-=1LL*cnt[1]*(cnt[1]-1)/2+1LL*cnt[2]*(cnt[2]-1)/2;
    }
    printf("%lld",res);
    return 0;
}