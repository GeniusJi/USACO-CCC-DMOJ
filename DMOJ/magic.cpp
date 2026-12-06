#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main(){
    freopen("magic.in","r",stdin);
    freopen("magic.out","w",stdout);
    ll n,res=0;
    scanf("%lld",&n);
    for(ll k=1; k*k<n; k++)
        if(n%k==0 && k<n/k-1) res+=n/k-1;
    printf("%lld",res);
    return 0;
}