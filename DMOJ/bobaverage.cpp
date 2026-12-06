#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=55,MAX=2505;
ll a[N]={0},dp[N][MAX];

int main(){
    freopen("bobaverage.in","r",stdin);
    freopen("bobaverage.out","w",stdout);
    ll n,x,res=0;
    scanf("%lld %lld",&n,&x);
    for(ll i=0; i<n; i++) scanf("%lld",&a[i]);
    dp[0][0]=1;
    for(ll i=0; i<n; i++)
        for(ll j=n; j>0; j--)
            for(ll k=MAX-1; k>=a[i]; k--)
                dp[j][k]+=dp[j-1][k-a[i]];
    for(ll i=1; i<=n; i++) res+=dp[i][i*x];
    printf("%lld",res);
    return 0;
}