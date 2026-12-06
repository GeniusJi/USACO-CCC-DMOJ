#include<bits/stdc++.h>
using namespace std;
const int N=25,MOD=1e9+7;
bool a[N][N];
int dp[1<<N];

int main(){
    freopen("matching.in","r",stdin);
    freopen("matching.out","w",stdout);
    int n;
    scanf("%d",&n);
    for(int i=0; i<n; i++)
        for(int k=0; k<n; k++) scanf("%d",&a[i][k]);
    dp[0]=1;
    for(int mask=1; mask<(1<<n); mask++){
        int cur=__builtin_popcount(mask)-1;
        for(int k=0; k<n; k++)
            if(mask&(1<<k) && a[cur][k]) dp[mask]=(dp[mask]+dp[mask^(1<<k)])%MOD;
    }
    printf("%d",dp[(1<<n)-1]);
    return 0;
}