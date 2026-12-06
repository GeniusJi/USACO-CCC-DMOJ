#include <bits/stdc++.h>
using namespace std;
const int N=2005;
int x[N]={0},y[N]={0},dp[N]={0};
vector<pair<int,pair<int,int>>> adj;

int main() {
    freopen("fox.in", "r", stdin);
    freopen("fox.out", "w", stdout);
    int n;
    scanf("%d",&n);
    for(int i=1; i<=n; i++) scanf("%d %d",&x[i],&y[i]);
    for(int i=0; i<=n; i++)
        for(int k=i+1; k<=n; k++){
            int dx=x[i]-x[k],dy=y[i]-y[k];
            adj.push_back({dx*dx+dy*dy,{i,k}});
        }
    sort(adj.begin(),adj.end());
    for(int i=0,k=0; i<adj.size();){
        vector<pair<int,int>> rec;
        for(k=i; k<adj.size() && adj[k].first==adj[i].first; k++){
            auto [d,t]=adj[k];
            auto [u,v]=t;
            if(u==0) rec.push_back({u,dp[v]+1});
            else{
                rec.push_back({u,dp[v]+1});
                rec.push_back({v,dp[u]+1});
            }
        }
        for(auto [u,val]:rec) dp[u]=max(dp[u],val);
        i=k;
    }
    printf("%d",dp[0]);
    return 0;
}