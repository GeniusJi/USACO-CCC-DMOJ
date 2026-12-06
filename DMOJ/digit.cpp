#include<bits/stdc++.h>
using namespace std;
const int N=10005,M=105,mod=1e9+7;
char k[N];
int dp[N][2][M];
int d,len=0;

int dfs(int dep,bool f,int sum){
    if(dep==len) return (sum==0);
    if(dp[dep][f][sum]!=-1) return dp[dep][f][sum];
    int ret=0,r=(f? k[dep]:9);
    for(int i=0; i<=r; i++) ret=(ret+dfs(dep+1,f && i==r,(sum+i)%d))%mod;
    return dp[dep][f][sum]=ret;
}

int main(){
    freopen("digit.in","r",stdin);
    freopen("digit.out","w",stdout);
    scanf("%s %d",k,&d);
    for(int i=0; k[i]; i++) k[i]-='0',len++;
    memset(dp,-1,sizeof(dp));
    printf("%d",(dfs(0,1,0)-1+mod)%mod);
    return 0;
}