#include<bits/stdc++.h>
using namespace std;
const int N=105,B=30,INF=1e9+5;
int dp[B][N][N]={0},psa[B][N];

int cnt1(int l,int r,int b){return psa[b][r]-psa[b][l-1];}
int cnt0(int l,int r,int b){return (r-l+1)-cnt1(l,r,b);}

int solve(int b,int l,int r){
    if(b<0 || r<l) return 0;
    if(dp[b][l][r]!=-1) return dp[b][l][r];
    int res=INF;
    for(int i=l-1; i<=r; i++)
        res=min(res,solve(b-1,l,i)+solve(b-1,i+1,r)+cnt1(l,i,b)+cnt0(i+1,r,b));
    return dp[b][l][r]=res;
}

int main(){
    freopen("bit.in","r",stdin);
    freopen("bit.out","w",stdout);
    int n,a;
    memset(dp,-1,sizeof(dp));
    scanf("%d",&n);
    for(int i=1; i<=n; i++){
        scanf("%d",&a);
        for(int b=0; b<B; b++) psa[b][i]=psa[b][i-1]+((a>>b)&1);
    }
    printf("%d",solve(29,1,n));
    return 0;
}