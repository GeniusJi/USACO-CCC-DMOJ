#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=10005,INF=1e18;
ll a[N];
unordered_set<ll> s,vis;

int main(){
    //freopen("cowlendar.in","r",stdin);
    //freopen("cowlendar.out","w",stdout);
    ll n,mn=INF,res=0;
    scanf("%lld",&n);
    for(ll i=0; i<n; i++){
        scanf("%lld",&a[i]);
        if(vis.count(a[i])) i--,n--;
        mn=min(mn,a[i]);
        vis.insert(a[i]);
    }
    mn/=4;
    if(n<=3){printf("%lld",(1+mn)*mn/2); return 0;}
    for(ll i=0; i<4; i++)
        for(ll j=i+1; j<4; j++){
            ll val=abs(a[i]-a[j]);
            for(ll k=1; k*k<=val; k++) if(val%k==0){
                s.insert(k);
                s.insert(val/k);
            }
        }
    for(ll val:s) if(val<=mn){
        vis.clear();
        for(ll i=0; i<n; i++) vis.insert(a[i]%val);
        if(vis.size()<=3) res+=val;
    }
    printf("%lld",res);
    return 0;
}