#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll factor(ll a,ll b,ll x){
    ll cnt=0;
    while(a!=b) a/=x,b/=x,cnt++;
    return cnt-1;
}

int main(){
    freopen("zeros.in","r",stdin);
    freopen("zeros.out","w",stdout);
    ll a,b;
    scanf("%lld %lld",&a,&b);
    printf("%lld",min(factor(a-1,b,2),factor(a-1,b,5)));
    return 0;
}