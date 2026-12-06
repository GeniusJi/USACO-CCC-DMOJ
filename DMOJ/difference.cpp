#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=200005;
ll a[N];

int main(){
    freopen("difference.in","r",stdin);
    freopen("difference.out","w",stdout);
    ll n,res=0;
    scanf("%lld",&n);
    for(ll i=0; i<n; i++) scanf("%lld",&a[i]);
    sort(a,a+n);
    for(ll i=1; i<n; i++) res+=(a[i]-a[i-1])*i*(n-i);
    printf("%lld",res);
    return 0;
}