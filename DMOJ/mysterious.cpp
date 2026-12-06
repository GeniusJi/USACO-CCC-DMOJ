#include<bits/stdc++.h>
using namespace std;
const int N=100005,mod=1e9+7;
int dp[N][2][2][2];
char dig[N];
int len=0;

int dfs(int dep,bool f,bool vis0,bool vis1){
    if(dep==len) return (vis0 && vis1);
    if(dp[dep][f][vis0][vis1]!=-1) return dp[dep][f][vis0][vis1];
    int ret=0,r=(f? dig[dep]:9);
    for(int i=0; i<=r; i++)
        if(vis1 && vis0 && i==0) continue;
        else ret=(ret+dfs(dep+1,f && i==r,(vis0 || i==0) && vis1,vis1 || i==1))%mod;
    return dp[dep][f][vis0][vis1]=ret;
}

int main(){
    freopen("mysterious.in","r",stdin);
    freopen("mysterious.out","w",stdout);
    scanf("%s",dig);
    for(int i=0; dig[i]; i++) dig[i]-='0',len++;
    memset(dp,-1,sizeof(dp));
    printf("%d",dfs(0,1,0,0));
    return 0;
}