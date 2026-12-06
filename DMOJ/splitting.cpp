#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=100005,INF=1e18;
ll a[N];

int main(){
    freopen("splitting.in","r",stdin);
    freopen("splitting.out","w",stdout);
    ll n,res=INF;
    scanf("%lld",&n);
    for(ll i=1; i<=n; i++) scanf("%lld",&a[i]);
    a[0]=0;
    for(ll i=2; i<=n; i++) a[i]+=a[i-1];
    for(ll i=2; i<n; i++){
        ll l=1,r=i,mid;
        while(l<r){
            mid=(r-l)/2+l;
            if(a[mid-1]<(a[i]-a[mid-1])) l=mid+1;
            else r=mid;
        }
        res=min(res,max(a[l-1],max(a[i]-a[l-1],a[n]-a[i]))-min(a[l-1],min(a[i]-a[l-1],a[n]-a[i])));
        res=min(res,max(a[l-2],max(a[i]-a[l-2],a[n]-a[i]))-min(a[l-2],min(a[i]-a[l-2],a[n]-a[i])));
        res=min(res,max(a[mid-1],max(a[i]-a[mid-1],a[n]-a[i]))-min(a[mid-1],min(a[i]-a[mid-1],a[n]-a[i])));
    }
    printf("%lld",res);
    return 0;
}