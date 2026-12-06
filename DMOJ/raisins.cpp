#include<bits/stdc++.h>
using namespace std;
const int N=55,INF=1e9;
int r[N][N]={0},dp[N][N][N][N];

int cal(int x1,int y1,int x2,int y2){return r[x2][y2]-r[x2][y1-1]-r[x1-1][y2]+r[x1-1][y1-1];}

int dfs(int x1,int y1,int x2,int y2){
    if(x1==x2 && y1==y2) return 0;
    int& ret=dp[x1][y1][x2][y2];
    if(ret!=-1) return ret;
    ret=INF;
    for(int i=x1; i<x2; i++) ret=min(ret,dfs(x1,y1,i,y2)+dfs(i+1,y1,x2,y2));
    for(int i=y1; i<y2; i++) ret=min(ret,dfs(x1,y1,x2,i)+dfs(x1,i+1,x2,y2));
    ret+=cal(x1,y1,x2,y2);
    return ret;
}

int main(){
    freopen("raisins.in","r",stdin);
    freopen("raisins.out","w",stdout);
    int n,m;
    scanf("%d %d",&n,&m);
    for(int i=1; i<=n; i++)
        for(int k=1; k<=m; k++){
            scanf("%d",&r[i][k]);
            r[i][k]+=r[i][k-1];
        }
    for(int i=1; i<=n; i++)
        for(int k=1; k<=m; k++) r[i][k]+=r[i-1][k];
    memset(dp,-1,sizeof(dp));
    printf("%d",dfs(1,1,n,m));
    return 0;
}