#include<bits/stdc++.h>
using namespace std;
typedef pair<int,pair<int,int>> pi;
const int N=2005;
vector<tuple<int,int,int>> adj[N];
unordered_map<int,int> dis[N];
int k,n,m,a,b;

int dij(){
    priority_queue<pi,vector<pi>,greater<pi>> q;
    q.push({0,{a,k}});
    dis[a][k]=0;
    while(!q.empty()){
        auto [d,tmp]=q.top();
        auto [u,k]=tmp;
        q.pop();
        if(u==b) return d;
        if(dis[u][k]<d) continue;
        for(auto [v,t,h]:adj[u])
            if(k>h && (!dis[v].count(k-h) || dis[v][k-h]>d+t)){
                dis[v][k-h]=d+t;
                q.push({d+t,{v,k-h}});
            }
    }
    return -1;
}

int main(){
    freopen("convex.in","r",stdin);
    freopen("convex.out","w",stdout);
    scanf("%d %d %d",&k,&n,&m);
    for(int i=0,u,v,t,h; i<m; i++){
        scanf("%d %d %d %d",&u,&v,&t,&h);
        adj[u].push_back({v,t,h});
        adj[v].push_back({u,t,h});
    }
    scanf("%d %d",&a,&b);
    printf("%d",dij());
    return 0;
}