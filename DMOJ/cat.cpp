#include<bits/stdc++.h>
using namespace std;
const int N=200005;
vector<int> adj[N];
int dp[N];
int n,d,res=0;

void dfs(int u){
    deque<int> q;
    for(int v:adj[u]){
        dfs(v);
        q.push_back(dp[v]+1);
    }
    sort(q.begin(),q.end());
    while(q.size()>=2 && q[0]+q[1]<d){
        q.pop_front();
        res--;
    }
    if(!q.empty()) dp[u]=q[0]%d;
    if(!dp[u]) res++;
}

int main(){
    freopen("cat.in","r",stdin);
    freopen("cat.out","w",stdout);
    scanf("%d %d",&n,&d);
    for(int i=1,x; i<n; i++){
        scanf("%d",&x);
        adj[x].push_back(i);
    }
    dfs(0);
    printf("%d",res);
    return 0;
}