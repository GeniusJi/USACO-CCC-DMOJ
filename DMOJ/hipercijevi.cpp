#include<bits/stdc++.h>
using namespace std;
typedef pair<int,int> pi;
const int N=101005;
vector<int> adj[N];
priority_queue<pi,vector<pi>,greater<pi>> pq;
int dis[N];
int n,k,m;

int dij(){
    memset(dis,0x3f,sizeof(dis));
    dis[1]=1;
    pq.push({1,1});
    while(!pq.empty()){
        auto [d,u]=pq.top();
        pq.pop();
        if(u==n) return d/2+1;
        for(int v:adj[u])
            if(dis[v]>dis[u]+1){
                dis[v]=dis[u]+1;
                pq.push({dis[v],v});
            }
    }
    return -1;
}

int main(){
    freopen("hipercijevi.in","r",stdin);
    freopen("hipercijevi.out","w",stdout);
    scanf("%d %d %d",&n,&k,&m);
    for(int i=1,p; i<=m; i++)
        for(int j=0; j<k; j++){
            scanf("%d",&p);
            adj[p].push_back(n+i);
            adj[n+i].push_back(p);
        }
    printf("%d",dij());
    return 0;
}