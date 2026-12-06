#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1000005;
unordered_map<ll,ll> dp;

ll dfs(ll n){
    if(n<=2) return 1;
    if(dp.count(n)) return dp[n];
    ll res=0,k=n;
    while(k>1){
        ll w=n/k,nk=n/(w+1);
        res+=(k-nk)*dfs(w);
        k=nk;
    }
    return dp[n]=res;
}

int main(){
    freopen("balanced.in","r",stdin);
    freopen("balanced.out","w",stdout);
    ll n;
    scanf("%lld",&n);
    printf("%lld",dfs(n));
    return 0;
}