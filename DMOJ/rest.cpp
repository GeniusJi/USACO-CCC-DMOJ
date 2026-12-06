#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pi;
const ll N=100005;
pi s[N];

int main(){
    freopen("rest.in","r",stdin);
    freopen("rest.out","w",stdout);
    ll l,n,r,c1,c2,pos=0,res=0;
    scanf("%lld %lld %lld %lld",&l,&n,&c1,&c2);
    r=c1-c2;
    for(ll i=0; i<n; i++) scanf("%lld %lld",&s[i].second,&s[i].first);
    sort(s,s+n,greater<>());
    for(auto [c,x]:s)
        if(x>pos) res+=(x-pos)*r*c,pos=x;
    printf("%lld",res);
    return 0;
}