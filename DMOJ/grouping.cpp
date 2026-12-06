#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=20;
ll a[N][N],dp[1<<N];

int main(){
    freopen("grouping.in","r",stdin);
    freopen("grouping.out","w",stdout);
    int n;
    scanf("%d",&n);
    for(int i=0; i<n; i++)
        for(int k=0; k<n; k++) scanf("%lld",&a[i][k]);
    for(int musk=1; musk<(1<<n); musk++)
        for(int i=0; i<n; i++) if(musk>>i&1)
            for(int k=i+1; k<n; k++) if(musk>>k&1)
                dp[musk]+=a[i][k];
    for(int musk=1; musk<(1<<n); musk++)
        for(int sub=(musk-1)&musk; sub>0; sub=(sub-1)&musk)
            dp[musk]=max(dp[musk],dp[sub]+dp[sub^musk]);
    printf("%lld",dp[(1<<n)-1]);
    return 0;
}