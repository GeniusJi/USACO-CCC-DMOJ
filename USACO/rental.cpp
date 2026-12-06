#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=100005;
ll c[N],r[N],mem[N]={0};
pair<ll,ll> milk[N];

int main(){
    freopen("rental.in","r",stdin);
    freopen("rental.out","w",stdout);
    ll n,m,rc,p=0,res=0;
    scanf("%lld %lld %lld",&n,&m,&rc);
    for(ll i=0; i<n; i++) scanf("%lld",&c[i]);
    sort(c,c+n,greater<>());
    for(ll i=0; i<m; i++) scanf("%lld %lld",&milk[i].second,&milk[i].first);
    sort(milk,milk+m,greater<>());
    for(ll i=0; i<rc; i++) scanf("%lld",&r[i]);
    sort(r,r+rc,greater<>());
    for(ll i=0; i<rc; i++) mem[n-i-1]=r[i];
    for(ll i=0; i<n; i++){
        ll cur=c[i],sum=0;
        while(p<m && milk[p].second<cur)
            sum+=milk[p].first*milk[p].second,cur-=milk[p++].second;
        sum+=cur*milk[p].first,milk[p].second-=cur;
        if(sum>mem[i]) mem[i]=sum;
        else break;
    }
    for(ll i=0; i<n; i++) res+=mem[i];
    printf("%lld",res);
    return 0;
}