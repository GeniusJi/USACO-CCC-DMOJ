#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pi;
const ll N=100005;
pair<ll,pair<ll,ll>> loc[N];

ll sqr(ll x){return x*x;}

ll dis(pi p1,pi p2){return sqr(p1.first-p2.first)+sqr(p1.second-p2.second);}

int main(){
    //freopen("cow-libi.in","r",stdin);
    //freopen("cow-libi.out","w",stdout);
    ll g,n,x,y,t,res=0;
    scanf("%lld %lld",&g,&n);
    for(ll i=0; i<g; i++) scanf("%lld %lld %lld",&loc[i].second.first,&loc[i].second.second,&loc[i].first);
    sort(loc,loc+g);
    while(n--){
        scanf("%lld %lld %lld",&x,&y,&t);
        pair<ll,pair<ll,ll>> tar={t,{x,y}};
        ll r=lower_bound(loc,loc+g,tar)-loc,l=r-1;
        if(l<0) res+=dis({x,y},loc[r].second)>sqr(loc[r].first-t);
        else if(r>=g) res+=dis({x,y},loc[l].second)>sqr(loc[l].first-t);
        else res+=dis({x,y},loc[r].second)>sqr(loc[r].first-t) ||
                  dis({x,y},loc[l].second)>sqr(loc[l].first-t);
    }
    printf("%lld",res);
    return 0;
}