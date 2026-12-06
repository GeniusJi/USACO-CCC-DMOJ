#include<bits/stdc++.h>
using namespace std;
typedef pair<int,int> pi;
const int N=500005,mod=1e9+7;
vector<int> adj[N],adj2[N];
int val[N],sccv[N]={0},sccno[N]={0},low[N]={0},num[N]={0};
pi dp[N][2];
int n,m,cnt=0,dfn=0;
stack<int> s;

void tanjar(int u){
    s.push(u);
    low[u]=num[u]=dfn++;
    for(int v:adj[u])
        if(!num[v]){
            tanjar(v);
            low[u]=min(low[u],low[v]);
        }else if(!sccno[v])
            low[u]=min(low[u],num[v]);
    if(low[u]==num[u]){
        cnt++;
        while(1){
            int v=s.top();
            s.pop();
            sccno[v]=cnt,sccv[cnt]+=val[v];
            if(u==v) break;
        }
    }
}

void update(pi &a,pi b){
    if(a.first<b.first) a=b;
    else if(a.first==b.first) a.second=(a.second+b.second)%mod;
}

void dfs(int u){
    if(dp[u][0].first!=-1) return;
    if(u==sccno[n]){
        dp[u][0]={0,1},dp[u][1]={sccv[u],1};
    }else{
        for(int v:adj2[u]){
            dfs(v);
            update(dp[u][1],{dp[v][0].first+sccv[u],dp[v][0].second});
            update(dp[u][0],dp[v][0]);
            update(dp[u][0],dp[v][1]);
        }
    }
}

int main(){
    freopen("raider.in","r",stdin);
    freopen("raider.out","w",stdout);
    scanf("%d %d",&n,&m);
    for(int i=1; i<=n; i++) scanf("%d",&val[i]);
    for(int i=0,u,v; i<m; i++){
        scanf("%d %d",&u,&v);
        adj[u].push_back(v);
    }
    for(int i=1; i<=n; i++)
        if(!num[i]) tanjar(i);
    for(int u=1; u<=n; u++)
        for(int v:adj[u])
            if(sccno[u]!=sccno[v]) adj2[sccno[u]].push_back(sccno[v]);
    memset(dp,-1,sizeof(dp));
    dfs(sccno[1]);
    update(dp[sccno[1]][0],dp[sccno[1]][1]);
    printf("%d %d",dp[sccno[1]][0].first,dp[sccno[1]][0].second);
    return 0;
}