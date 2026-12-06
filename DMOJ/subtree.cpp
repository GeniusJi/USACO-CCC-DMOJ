#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=100005;
vector<ll> adj[N];
ll dp[N],res[N];
ll n,m;

void dfs1(ll u,ll par){
    dp[u]=1;
    for(ll v:adj[u]) if(v!=par){
        dfs1(v,u);
        dp[u]=dp[u]*dp[v]%m;
    }
    dp[u]++;
}

void dfs2(ll u,ll par,ll pval){
    res[u]=(dp[u]-1)*pval%m;
    vector<ll> pre,suf;
    ll pro=1;
    pre.push_back(1);
    for(ll v:adj[u]){
        if(v==par) pro=pro*pval%m;
        else pro=pro*dp[v]%m;
        pre.push_back(pro);
    }
    pro=1;
    suf.push_back(1);
    for(ll i=adj[u].size()-1; i>=0; i--){
        ll v=adj[u][i];
        if(v==par) pro=pro*pval%m;
        else pro=pro*dp[v]%m;
        suf.push_back(pro);
    }
    reverse(suf.begin(),suf.end());
    for(ll i=0; i<adj[u].size(); i++){
        ll v=adj[u][i];
        if(v==par) continue;
        dfs2(v,u,pre[i]*suf[i+1]%m+1);
    }
}

int main(){
    freopen("subtree.in","r",stdin);
    freopen("subtree.out","w",stdout);
    scanf("%lld %lld",&n,&m);
    for(ll i=1,u,v; i<n; i++){
        scanf("%lld %lld",&u,&v);
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    dfs1(1,-1);
    dfs2(1,-1,1);
    for(ll i=1; i<=n; i++) printf("%lld\n",res[i]);
    return 0;
}