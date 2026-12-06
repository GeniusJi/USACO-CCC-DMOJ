#include<bits/stdc++.h>
using namespace std;
const int N=200005,INF=1061109567;
vector<int> adj[N];
int walk[N],train[N],s[N];
multiset<int> t;
queue<int> q;

void bfs(int n){
    walk[n]=0;
    q.push(n);
    while(!q.empty()){
        int u=q.front();
        q.pop();
        for(int v:adj[u]) if(walk[v]==INF){
            walk[v]=walk[u]+1;
            q.push(v);
        }
    }
}

int main(){
    //freopen("commute.in","r",stdin);
    //freopen("commute.out","w",stdout);
    int n,w,d,x,y;
    scanf("%d %d %d",&n,&w,&d);
    for(int i=0,a,b; i<w; i++){
        scanf("%d %d",&a,&b);
        adj[b].push_back(a);
    }
    memset(walk,INF,sizeof(walk));
    bfs(n);
    for(int i=1; i<=n; i++){
        scanf("%d",&s[i]);
        train[s[i]]=i-1;
        t.insert(walk[s[i]]+train[s[i]]);
    }
    while(d--){
        scanf("%d %d",&x,&y);
        t.erase(t.find(walk[s[x]]+train[s[x]]));
        t.erase(t.find(walk[s[y]]+train[s[y]]));
        swap(s[x],s[y]);
        train[s[x]]=x-1,train[s[y]]=y-1;
        t.insert(walk[s[x]]+train[s[x]]);
        t.insert(walk[s[y]]+train[s[y]]);
        printf("%d\n",*t.begin());
    }
    return 0;
}

//The first to reach in dfs is not the shortest