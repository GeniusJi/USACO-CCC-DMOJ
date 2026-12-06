#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e12;
ll n,k,m;

bool check(ll x){
    ll cur=n,i;
    for(i=k; i>0; i--){
        if(cur/x<=m) break;
        cur-=cur/x;
    }
    i-=ceil(cur*1.0/m);
    return i>=0;
}

int main(){
    freopen("repayment.in","r",stdin);
    freopen("repayment.out","w",stdout);
    scanf("%lld %lld %lld",&n,&k,&m);
    ll l=0,r=N;
    while(l<r){
        ll mid=(l+r+1)/2;
        if(check(mid)) l=mid;
        else r=mid-1;
    }
    printf("%lld",r);
    return 0;
}