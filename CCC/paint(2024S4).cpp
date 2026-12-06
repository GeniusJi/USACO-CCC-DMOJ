#include<bits/stdc++.h>
using namespace std;
const int N=200005;
vector<pair<int,int>> road[N];
char state[N];
bool vis[N]={0};
int n,m;

void dfs(int node,char next){
    vis[node]=1;
    for(pair<int,int> v:road[node]) if(!vis[v.first]){
        state[v.second]=next;
        dfs(v.first,(next=='R'? 'B':'R'));
    }
}

int main(){
    //freopen("paint.in","r",stdin);
    //freopen("paint.out","w",stdout);
    scanf("%d %d",&n,&m);
    for(int i=0,u,v; i<m; i++){
        scanf("%d %d",&u,&v);
        road[u].push_back({v,i}),road[v].push_back({u,i});
    }
    memset(state,'G',sizeof(state));
    for(int i=0; i<n; i++)
        if(!vis[i]) dfs(i,'B');
    for(int i=0; i<m; i++) printf("%c",state[i]);
    return 0;
}