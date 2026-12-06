#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=500005;
ll a[N],b[N],cnta[N]={0},cntb[N]={0};

ll c(ll x){return (1+x)*x/2;}

int main(){
    //freopen("checkups.in","r",stdin);
    //freopen("checkups.out","w",stdout);
    ll n,res=0;
    scanf("%lld",&n);
    for(ll i=0; i<n; i++) scanf("%lld",&a[i]);
    for(ll i=0; i<n; i++) scanf("%lld",&b[i]);
    for(ll i=0; i<n; i++)
        if(a[i]==b[i]) res+=min(i+1,n-i)+c(i)+c(n-i-1);
    ll l=n/2,r=n/2-1;
    while(true){
        if(++r>=n) break;
        res+=(cnta[b[r]]+cntb[a[r]])*(n-r);
        cnta[a[r]]++,cntb[b[r]]++;
        if(--l<0) break;
        res+=(cnta[b[l]]+cntb[a[l]])*(l+1);
        cnta[a[l]]++,cntb[b[l]]++;
    }
    printf("%lld",res);
    return 0;
}