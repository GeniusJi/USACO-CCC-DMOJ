#include<bits/stdc++.h>
using namespace std;
const int N=100005;
vector<int> adj[N];
bool res[N]={0};
int low[N]={0},num[N]={0};
int dfsc=0,cnt=0;

void dfs(int u,int fa){
    low[u]=num[u]=++dfsc;
    int ch=0;
    for(int v:adj[u])
        if(!num[v]){
            ch++;
            dfs(v,u);
            low[u]=min(low[u],low[v]);
            if(low[v]>=num[u] && res[u]==0) cnt++,res[u]=1;
        }else if(num[v]<num[u] && v!=fa) low[u]=min(low[u],num[v]);
    if(fa<0 && ch==1 && res[u]==1) res[u]=0,cnt--;
}

int main(){
    freopen("telecom.in","r",stdin);
    freopen("telecom.out","w",stdout);
    int n,m;
    scanf("%d %d",&n,&m);
    for(int i=0,x,y; i<m; i++){
        scanf("%d %d",&x,&y);
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    for(int i=1; i<=n; i++)
        if(!num[i]) dfs(i,-1);
    printf("%d\n",cnt);
    for(int i=1; i<=n; i++)
        if(res[i]) printf("%d\n",i);
    return 0;
}