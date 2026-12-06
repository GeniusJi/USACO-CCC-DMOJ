#include<bits/stdc++.h>
using namespace std;
const int N=100005;
vector<pair<int,int>> adj[N];
int dp[N],deg[N]={0};
queue<int> q;

int main(){
    freopen("timeline.in","r",stdin);
    freopen("timeline.out","w",stdout);
    int n,m,c,a,b,x;
    scanf("%d %d %d",&n,&m,&c);
    for(int i=1; i<=n; i++) scanf("%d",&dp[i]);
    for(int i=0; i<c; i++){
        scanf("%d %d %d",&a,&b,&x);
        adj[a].push_back({b,x});
        deg[b]++;
    }
    for(int i=1; i<=n; i++)
        if(!deg[i]) q.push(i);
    while(!q.empty()){
        int u=q.front();
        q.pop();
        for(pair<int,int> v:adj[u]){
            if(!(--deg[v.first])) q.push(v.first);
            dp[v.first]=max(dp[v.first],dp[u]+v.second);
        }
    }
    for(int i=1; i<=n; i++) printf("%d\n",dp[i]);
    return 0;
}