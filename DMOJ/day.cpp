#include<bits/stdc++.h>
using namespace std;
const int N=255;
int dp[N][N][N];

int dfs(int n,int k,int pre){
    if(n<k) return 0;
    if(k==1 && n>=1 || n==k) return 1;
    int& ret=dp[n][k][pre];
    if(ret!=-1) return ret;
    ret=0;
    for(int i=pre; i*k<=n; i++) ret+=dfs(n-i,k-1,i);
    return ret;
}

int main(){
    freopen("day.in","r",stdin);
    freopen("day.out","w",stdout);
    int n,k;
    scanf("%d %d",&n,&k);
    memset(dp,-1,sizeof(dp));
    printf("%d",dfs(n,k,1));
    return 0;
}