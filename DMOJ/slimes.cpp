#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=405,INF=1e18;
ll a[N]={0},dp[N][N]={0};

int main(){
    freopen("slimes.in","r",stdin);
    freopen("slimes.out","w",stdout);
    ll n;
    scanf("%lld",&n);
    for(ll i=1; i<=n; i++){
        scanf("%lld",&a[i]);
        a[i]+=a[i-1];
    }
    for(ll len=1; len<n; len++)
        for(ll l=1; l+len<=n; l++){
            ll r=l+len,mn=INF;
            for(ll i=l; i<r; i++) mn=min(mn,dp[l][i]+dp[i+1][r]);
            dp[l][r]=mn+a[r]-a[l-1];
        }
    printf("%lld",dp[1][n]);
    return 0;
}