#include<bits/stdc++.h>
using namespace std;
typedef pair<double,pair<int,int>> pi;
const int N=155,INF=1e9;
vector<array<int,3>> adj[N];
unordered_map<int,pair<int,int>> pre[N];
unordered_map<int,double> dis[N];
vector<int> res;
int n,m,d;

int dijkstra(){
    priority_queue<pi,vector<pi>,greater<pi>> q;
    dis[0][70]=0;
    q.push({0,{0,70}});
    while(!q.empty()){
        auto [t,p]=q.top();
        auto [u,sd]=p;
        q.pop();
        if(u==d) return sd;
        if(t>dis[u][sd]) continue;
        for(auto [v,s,l]:adj[u]){
            if(s==0) s=sd;
            if(!dis[v].count(s) || dis[v][s]>dis[u][sd]+l*1.0/s){
                dis[v][s]=dis[u][sd]+l*1.0/s,pre[v][s]={u,sd};
                q.push({dis[v][s],{v,s}});
            }
        }
    }
}

int main(){
    freopen("speed.in","r",stdin);
    freopen("speed.out","w",stdout);
    scanf("%d %d %d",&n,&m,&d);
    for(int i=0,a,b,v,l; i<m; i++){
        scanf("%d %d %d %d",&a,&b,&v,&l);
        adj[a].push_back({b,v,l});
    }
    int v=dijkstra(),t;
    for(int u=d; u!=0; t=u,u=pre[u][v].first,v=pre[t][v].second) res.push_back(u);
    res.push_back(0);
    reverse(res.begin(),res.end());
    for(int i:res) printf("%d ",i);
    return 0;
}