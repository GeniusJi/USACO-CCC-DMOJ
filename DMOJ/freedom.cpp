#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
set<tuple<ll,ll,ll>> s;

int main(){
    freopen("freedom.in","r",stdin);
    freopen("freedom.out","w",stdout);
    ll x,y,z,n,a,b,c;
    scanf("%lld %lld %lld %lld",&x,&y,&z,&n);
    while(n--){
        scanf("%lld %lld %lld",&a,&b,&c);
        a-=x,b-=y,c-=z;
        ll t=__gcd(abs(a),__gcd(abs(b),abs(c)));
        s.insert({a/t,b/t,c/t});
    }
    printf("%d",s.size());
    return 0;
}