#include<bits/stdc++.h>
using namespace std;
const int N=200005;
typedef long long ll;
ll cow[N],candy[N];

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ll n,m;
    scanf("%lld %lld",&n,&m);
    for(ll i=0; i<n; i++) scanf("%lld",&cow[i]);
    for(ll i=0; i<m; i++) scanf("%lld",&candy[i]);
    for(ll i=0; i<m; i++){
        ll l=0;
        for(ll k=0; k<n && l<candy[i]; k++){
            ll t=cow[k];
            if(l<=cow[k] && cow[k]<=candy[i]) cow[k]+=(t-l),l=t;
            else if(candy[i]<cow[k]) cow[k]+=(candy[i]-l),l=candy[i];
        }
    }
    for(ll i=0; i<n; i++) printf("%lld\n",cow[i]);
    return 0;
}