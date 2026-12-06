#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1000005,INF=1e18;
ll s[N]={0};

int main(){
    //freopen("cake.in","r",stdin);
    //freopen("cake.out","w",stdout);
    ll t,n,a;
    scanf("%lld",&t);
    while(t--){
        ll mn=INF;
        scanf("%lld",&n);
        for(ll i=1; i<=n; i++){
            scanf("%lld",&a);
            s[i]=s[i-1]+a;
        }
        for(ll i=n/2+1; i<=n; i++)
            mn=min(mn,s[i]-s[i-n/2-1]);
        printf("%lld %lld\n",mn,s[n]-mn);
    }
    return 0;
}