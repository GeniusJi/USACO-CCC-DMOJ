#include<bits/stdc++.h>
using namespace std;
const int N=1505;
int adj[N][N],dp[N][N];
int n;

int dfs(int x,int y){
    int np=max(x,y)+1;
    if(np>n) return 0;
    if(dp[x][y]!=-1) return dp[x][y];
    return dp[x][y]=min(dfs(np,y)+adj[np][x],dfs(x,np)+adj[np][y]);
}

int main(){
    freopen("putnik.in","r",stdin);
    freopen("putnik.out","w",stdout);
    scanf("%d",&n);
    for(int i=1; i<=n; i++)
        for(int k=1; k<=n; k++) scanf("%d",&adj[i][k]);
    memset(dp,-1,sizeof(dp));
    printf("%d",dfs(1,1));
    return 0;
}