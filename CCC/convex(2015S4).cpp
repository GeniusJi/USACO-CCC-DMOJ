#include<bits/stdc++.h>
using namespace std;
typedef pair<int,pair<int,int>> pi;
const int N=2005,INF=1e9;
vector<array<int,3>> adj[N];
unordered_map<int,int> dis[N];

int dijkstra(int a,int b,int k){
    priority_queue<pi,vector<pi>,greater<pi>> q;
    dis[a][k]=0;
    q.push({0,{a,k}});
    while(!q.empty()){
        auto [d,p]=q.top();
        auto [u,c]=p;
        q.pop();
        if(u==b) return d;
        if(dis[u][c]<d) continue;
        for(auto [v,w,h]:adj[u])
            if(c-h>0 && (!dis[v].count(c-h) || dis[v][c-h]>dis[u][c]+w)){
                dis[v][c-h]=dis[u][c]+w;
                q.push({dis[v][c-h],{v,c-h}});
            }
    }
    return -1;
}

int main(){
    //freopen("convex.in","r",stdin);
    //freopen("convex.out","w",stdout);
    int k,n,m,a,b;
    scanf("%d %d %d",&k,&n,&m);
    for(int i=0,u,v,t,h; i<m; i++){
        scanf("%d %d %d %d",&u,&v,&t,&h);
        adj[u].push_back({v,t,h});
        adj[v].push_back({u,t,h});
    }
    scanf("%d %d",&a,&b);
    printf("%d",dijkstra(a,b,k));
    return 0;
}