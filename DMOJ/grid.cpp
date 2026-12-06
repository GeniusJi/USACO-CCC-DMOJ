#include<bits/stdc++.h>
using namespace std;
const int N=1005,mod=1e9+7;
char m[N][N];
long long dp[N][N]={0};

int main(){
    freopen("grid.in","r",stdin);
    freopen("grid.out","w",stdout);
    int h,w;
    scanf("%d %d",&h,&w);
    for(int i=1; i<=h; i++) scanf("%s",m[i]+1);
    dp[1][1]=1;
    for(int i=1; i<=h; i++)
        for(int k=1; k<=w; k++)
            if(m[i][k]=='.' && i+k!=2) dp[i][k]=(dp[i-1][k]+dp[i][k-1])%mod;
    printf("%lld",dp[h][w]);
    return 0;
}