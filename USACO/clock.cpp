#include<bits/stdc++.h>
using namespace std;
const int N=2505;
vector<int> adj[N];
int c[N];
int sum0=0,sum1=0,cnt0=0,cnt1=0;

void dfs(int u,bool col,int par){
    if(!col) sum0+=c[u],cnt0++;
    else sum1+=c[u],cnt1++;
    for(int v:adj[u])
        if(v!=par) dfs(v,!col,u);
}

int main(){
    freopen("clock.in","r",stdin);
    freopen("clock.out","w",stdout);
    int n;
    scanf("%d",&n);
    for(int i=1; i<=n; i++) scanf("%d",&c[i]);
    for(int i=1,u,v; i<n; i++){
        scanf("%d %d",&u,&v);
        adj[u].push_back(v);
        adj[v].push_back(u);
    } 
    dfs(1,0,0);
    if((sum0%12)==(sum1%12)) printf("%d",cnt0+cnt1);
    else if(((sum0+1)%12)==(sum1%12)) printf("%d",cnt1);
    else if((sum0%12)==((sum1+1)%12)) printf("%d",cnt0);
    else printf("0");
    return 0;
}