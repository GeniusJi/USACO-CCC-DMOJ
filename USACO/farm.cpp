#include<bits/stdc++.h>
using namespace std;
const int N=200005,inf=1e9;
typedef long long ll;
#define ceil(x,y) ((x)%(y)==0? (x)/(y):(x)/(y)+1)
ll h[N],a[N],t[N],p[N]={0};

int main(){
    //freopen("farm.in","r",stdin);
    //freopen("farm.out","w",stdout);
    ll T;
    scanf("%lld",&T);
    while(T--){
        ll n,res=0,limit=inf,i;
        scanf("%lld",&n);
        for(i=0; i<n; i++) scanf("%lld",&h[i]);
        for(i=0; i<n; i++) scanf("%lld",&a[i]);
        for(i=0; i<n; i++) scanf("%lld",&t[i]);
        for(i=0; i<n; i++) p[t[i]]=i;
        for(i=1; i<n; i++){
            ll l=p[i-1],r=p[i],f=0;
            if(h[l]<h[r] || (h[l]==h[r] && a[l]<=a[r])) f++;
            if(a[l]<a[r] || (a[l]==a[r] && h[l]<=h[r])) f++;
            if(f==2) break;
        }
        if(i!=n){printf("-1\n"); continue;}
        for(i=1; i<n; i++){
            ll l=p[i-1],r=p[i];
            ll dis=h[r]-h[l],speed=a[l]-a[r];
            if(dis<0){
                if(speed<0) limit=min(limit,ceil((-dis),(-speed)));
            } else res=max(res,dis/speed+1);
        }
        if(res>=limit) printf("-1\n");
        else printf("%lld\n",res);
    }
    return 0;
}
