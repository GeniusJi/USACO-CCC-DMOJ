#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=3005;
ll a[N],dp[N][N];

int main(){
    freopen("deque.in","r",stdin);
    freopen("deque.out","w",stdout);
    ll n;
    scanf("%lld",&n);
    for(ll i=0; i<n; i++){
        scanf("%lld",&a[i]);
        dp[i][i]=a[i];
    }
    for(ll len=1; len<n; len++)
        for(ll l=0; l+len<n; l++){
            ll r=l+len;
            dp[l][r]=max(a[l]-dp[l+1][r],a[r]-dp[l][r-1]);
        }
    printf("%lld",dp[0][n-1]);
    return 0;
}