#include<bits/stdc++.h>
using namespace std;
const int N=1000005,mod=1e9+7;
int dp[N]={0};

int main(){
    freopen("challenge.in","r",stdin);
    freopen("challenge.out","w",stdout);
    int n;
    scanf("%d",&n);
    dp[0]=1;
    for(int i=1; i<=n; i<<=1)
        for(int k=i; k<=n; k++) dp[k]=(dp[k]+dp[k-i])%mod;
    printf("%d",dp[n]);
    return 0;
}