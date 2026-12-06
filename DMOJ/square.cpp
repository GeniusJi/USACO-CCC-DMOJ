#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
typedef long long ll;

int main(){
    freopen("square.in","r",stdin);
    freopen("square.out","w",stdout);
    ll t,a,b;
    scanf("%lld",&t);
    while(t--){
        scanf("%lld %lld",&a,&b);
        ll sum=a+b,res=0;
        for(ll i=0; i*i<=sum; i++)
            if(a>=i*i && b>=i*i) res=(res+i*i+1)%mod;
            else if(a>=i*i || b>=i*i) res=(res+min(a,b)+1)%mod;
            else res=(res+b-(i*i-a)+1)%mod;
        printf("%lld\n",res);
    }
    return 0;
}