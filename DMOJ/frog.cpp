#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=200005,INF=1e18;
ll h[N],dp[N];
deque<int> mono;

double slope(ll k,ll j){return (dp[j]+h[j]*h[j]-dp[k]-h[k]*h[k])/(2.0*(h[j]-h[k]));}

int main(){
    freopen("frog.in","r",stdin);
    freopen("frog.out","w",stdout);
    ll n,c;
    scanf("%lld %lld",&n,&c);
    for(ll i=0; i<n; i++) scanf("%lld",&h[i]);
    dp[0]=0;
    mono.push_back(0);
    for(ll i=1; i<n; i++){
        while(mono.size()>1 && slope(mono[0],mono[1])<=h[i]) mono.pop_front();
        dp[i]=dp[mono[0]]+(h[mono[0]]-h[i])*(h[mono[0]]-h[i])+c;
        while(mono.size()>1 && slope(mono[mono.size()-2],mono.back())>=slope(mono.back(),i)) mono.pop_back();
        mono.push_back(i);
    }
    printf("%lld",dp[n-1]);
    return 0;
}