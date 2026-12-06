#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=300005,mod=1e9+7;
char c[N];
vector<int> adj[N];
ll dp[N];
ll res=0;

void dfs(int u,int par,char col){
    ll val=1,sum=0;
    for(int v:adj[u]) if(v!=par){
        dfs(v,u,col);
        val=(val*(dp[v]+1))%mod,sum=(sum+dp[v])%mod;
    }
    if(c[u]==col) dp[u]=val,res=(res+val)%mod;
    else dp[u]=(val-1+mod)%mod,res=(res+(val-1-sum)%mod+mod)%mod;
}

int main(){
    freopen("leaves.in","r",stdin);
    freopen("leaves.out","w",stdout);
    int n;
    scanf("%d %s",&n,c+1);
    for(int i=1,u,v; i<n; i++){
        scanf("%d %d",&u,&v);
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    dfs(1,-1,'B');
    dfs(1,-1,'R');
    printf("%lld",res);
    return 0;
}