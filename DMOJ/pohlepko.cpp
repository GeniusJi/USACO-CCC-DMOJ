#include<bits/stdc++.h>
using namespace std;
const int N=2005;
char board[N][N],path[N][N],res[N*2];
int dp[N][N]={0};

int main(){
    freopen("pohlepko.in","r",stdin);
    freopen("pohlepko.out","w",stdout);
    int n,m,x,y;
    scanf("%d %d",&n,&m);
    for(int i=0; i<n; i++) scanf("%s",board[i]);
    dp[0][0]=board[0][0];
    for(int i=1; i<n; i++) dp[i][0]=dp[i-1][0]+board[i][0],path[i][0]=1;
    for(int i=1; i<m; i++) dp[0][i]=dp[0][i-1]+board[0][i],path[0][i]=0;
    for(int i=1; i<n; i++)
        for(int k=1; k<m; k++)
            if(dp[i-1][k]<dp[i][k-1]) dp[i][k]=dp[i-1][k]+board[i][k],path[i][k]=1;
            else dp[i][k]=dp[i][k-1]+board[i][k],path[i][k]=0;
    x=n-1,y=m-1;
    for(int i=n+m-1; i>0; i--){
        res[i]=board[x][y];
        if(path[x][y]==1) x--;
        else y--;
    }
    for(int i=1; i<n+m; i++) printf("%c",res[i]);
    return 0;
}