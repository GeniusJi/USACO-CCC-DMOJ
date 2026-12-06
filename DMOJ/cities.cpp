#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=100005,INF=0x3f3f3f3f3f3f3f3f;
vector<pair<ll,ll>> adj[N];
ll dp[N][1<<5];
priority_queue<pair<ll,ll>, vector<pair<ll,ll>>, greater<pair<ll,ll>>> q;

int main(){
    freopen("cities.in","r",stdin);
    freopen("cities.out","w",stdout);
    ll n,k,m,res=INF;
    memset(dp,INF,sizeof(dp));
    scanf("%lld %lld %lld",&n,&k,&m);
    for(ll i=0,c; i<k; i++){
        scanf("%lld",&c);
        dp[c][1<<i]=0;
    }
    for(ll i=0,a,b,c; i<m; i++){
        scanf("%lld %lld %lld",&a,&b,&c);
        adj[a].push_back({b,c});
        adj[b].push_back({a,c});
    }
    for(ll musk=1; musk<(1<<k); musk++){
        for(ll u=1; u<=n; u++){
            for(ll sub=(musk-1)&musk; sub>0; sub=(sub-1)&musk)
                dp[u][musk]=min(dp[u][musk],dp[u][sub]+dp[u][sub^musk]);
            if(dp[u][musk]!=INF) q.push({dp[u][musk],u});
        }
        while(!q.empty()){
            auto [d,u]=q.top();
            q.pop();
            if(d>dp[u][musk]) continue;
            for(auto [v,w]:adj[u])
                if(dp[v][musk]>d+w){
                    dp[v][musk]=d+w;
                    q.push({dp[v][musk],v});
                }
        }
    }
    for(ll i=1; i<=n; i++) res=min(res,dp[i][(1<<k)-1]);
    printf("%lld",res);
    return 0;
}