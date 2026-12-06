#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1000005;
ll a[N]={0},dp[N]={0},d[N][20];
ll n,k;

void build(){
    for(ll i=1; i<=n; i++) d[i][0]=a[i];
    for(ll j=1; (1<<j)<=n; j++)
        for(ll i=1; i+(1<<j)-1<=n; i++)
            d[i][j]=max(d[i][j-1],d[i+(1<<(j-1))][j-1]);
}

ll query(ll l,ll r){
    ll i=0;
    while((1<<(i+1))<=r-l+1) i++;
    return max(d[l][i],d[r-(1<<i)+1][i]);
}

int main(){
    ll pre=0;
    scanf("%lld %lld",&n,&k);
    for(ll i=1; i<=n; i++) scanf("%lld",&a[i]);
    build();
    dp[1]=a[1];
    for(ll i=2; i<=n; i++){
        ll r=k*(ceil(i*1.0/k)-1);
        for(ll j=max(max(i-k,0LL),pre); j<=r; j++){
            ll val=dp[j]+query(j+1,i);
           if(dp[i]<val) dp[i]=val,pre=j;
        }
    }
    printf("%lld",dp[n]);
    return 0;
}