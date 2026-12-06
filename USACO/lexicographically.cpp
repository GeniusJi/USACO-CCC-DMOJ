#include<bits/stdc++.h>
using namespace std;
typedef tuple<int,int,int> ti;
const int N=200005,C=10,INF=255;
vector<pair<int,int>> adj[N];
int res[N];
char s[C];

void bfs(){
    res[1]=0;
    vector<int> q;
    q.push_back(1);
    while(!q.empty()){
        vector<int> dq;
        int mn=INF;
        for(int u:q)
            for(auto [v,c]:adj[u]) mn=min(mn,c);
        for(int u:q)
            for(auto [v,c]:adj[u])
                if(c==mn && res[v]==-1){
                    res[v]=res[u]+1;
                    dq.push_back(v);
                }
        swap(q,dq);
    }
}

int main(){
    freopen("lexicographically.in","r",stdin);
    freopen("lexicographically.out","w",stdout);
    int t;
    scanf("%d",&t);
    while(t--){
        int n,m;
        scanf("%d %d",&n,&m);
        for(int i=1; i<=n; i++){
            adj[i].clear();
            res[i]=-1;
        }
        for(int i=0,u,v; i<m; i++){
            scanf("%d %d %s",&u,&v,s);
            adj[u].push_back({v,s[0]-'a'});
            adj[v].push_back({u,s[0]-'a'});
        }
        bfs();
        for(int i=1; i<=n; i++) printf("%d ",res[i]);
        printf("\n");
    }
    return 0;
}
