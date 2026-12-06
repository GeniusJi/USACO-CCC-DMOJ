#include<bits/stdc++.h>
using namespace std;
const int N=355;
char s[N],dp[N][N][N];
int pre[N]={0};
int n,k;

bool dfs(int l,int r,int cnt){
    int op=pre[n]-(pre[r]-pre[l-1])-cnt;
    if(cnt>=k) return false;
    if(op>=k) return true;
    if(dp[l][r][cnt]!=-1) return dp[l][r][cnt];
    return dp[l][r][cnt]=!dfs(l,r-1,op) || !dfs(l+1,r,op);
}

int main(){
    freopen("kamencici.in","r",stdin);
    freopen("kamencici.out","w",stdout);
    scanf("%d %d %s",&n,&k,s+1);
    memset(dp,-1,sizeof(dp));
    for(int i=1; s[i]; i++) pre[i]=pre[i-1]+(s[i]=='C');
    printf(dfs(1,n,0)? "DA":"NE");
    return 0;
}