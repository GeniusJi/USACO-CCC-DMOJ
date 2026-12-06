#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=500005;
ll a[N],rec[N];

int main(){
    freopen("obsessive.in","r",stdin);
    freopen("obsessive.out","w",stdout);
    ll n,res=0;
    scanf("%lld %lld",&n,&a[1]);
    for(ll i=2; i<=n; i++){
        scanf("%lld",&a[i]);
        a[i]-=a[1];
    }
    a[1]=0;
    for(ll i=2; i<=n; i++){
        ll cnt=a[i]+rec[i];
        res+=abs(cnt);
        for(ll k=i*2; k<=n; k+=i) rec[k]+=-cnt;
    }
    printf("%lld",res);
    return 0;
}