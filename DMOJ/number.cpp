#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
unordered_map<ll,ll> dp;

ll dfs(ll n){
    if(n==1) return 0;
    if(dp.count(n)) return dp[n];
    return dp[n]=dfs(n/2)+dfs(n-n/2)+n;
}

int main(){
    freopen("number.in","r",stdin);
    freopen("number.out","w",stdout);
    ll n;
    scanf("%lld",&n);
    printf("%lld",dfs(n));
    return 0;
}