#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=3005,mod=1e9+7;
char s[N];
ll dp[N][N]={0},pre[N][N]={0};

int main(){
    freopen("edupermutation.in","r",stdin);
    freopen("edupermutation.out","w",stdout);
    int n;
    scanf("%d %s",&n,s+1);
    for(int i=1; i<=n; i++) dp[1][i]=1,pre[1][i]=pre[1][i-1]+1;
    for(int i=2; i<=n; i++)
        for(int k=1; k<=i; k++){
            if(s[i-1]=='>') dp[i][k]=(pre[i-1][i-1]-pre[i-1][k-1]+mod)%mod;
            else dp[i][k]=pre[i-1][k-1]%mod;
            pre[i][k]=(dp[i][k]+pre[i][k-1])%mod;
        }
    printf("%lld",pre[n][n]);
    return 0;
}