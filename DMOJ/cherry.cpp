#include<bits/stdc++.h>
using namespace std;
typedef pair<int,int> pi;
const int N=10005;
vector<pi> adj[N];
int ch[N],w[N],val[N];

void dfs(int u,int pre){
    for(pi v:adj[u]) if(v.first!=pre){
        dfs(v.first,u);
        w[u]+=(w[v.first]+v.second),val[u]+=val[v.first],w[v.first]+=v.second;
    }
    val[u]+=ch[u];
}

int main(){
    freopen("cherry.in","r",stdin);
    freopen("cherry.out","w",stdout);
    int n,c,k,res=0;
    scanf("%d %d %d",&n,&c,&k);
    for(int i=1; i<=n; i++) scanf("%d",&ch[i]);
    for(int i=1,a,b,co; i<n; i++){
        scanf("%d %d %d",&a,&b,&co);
        adj[a].push_back({b,co});
        adj[b].push_back({a,co});
    }
    dfs(1,-1);
    for(int i=2; i<=n; i++)
        if(val[i]>=c && w[i]<=k) res++;
    printf("%d",res);
    return 0;
}