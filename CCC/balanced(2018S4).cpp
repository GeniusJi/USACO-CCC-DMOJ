#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
unordered_map<ll,ll> dp;

ll dfs(ll n){
    if(n<=2) return 1;
    if(dp.count(n)) return dp[n];
    ll ret=0,k=n;
    while(k>=2){
        ll w=n/k,dk=n/(w+1);
        ret+=dfs(w)*(k-dk);
        k=dk;
    }
    return dp[n]=ret;
}

int main(){
    freopen("balanced.in","r",stdin);
    freopen("balanced.out","w",stdout);
    ll n;
    scanf("%lld",&n);
    printf("%lld",dfs(n));
    return 0;
}