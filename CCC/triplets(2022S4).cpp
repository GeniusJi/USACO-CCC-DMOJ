#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=3000005;
ll cnt[N]={0},pre[N];
ll n,c;

ll count(ll p1,ll p2){
    if(p2>=p1) return pre[p2]-(p1==0? 0:pre[p1-1]);
    else return pre[c-1]-pre[p1-1]+pre[p2];
}

int main(){
    freopen("triplets.in","r",stdin);
    freopen("triplets.out","w",stdout);
    scanf("%lld %lld",&n,&c);
    for(ll i=0,ch; i<n; i++){
        scanf("%lld",&ch);
        cnt[ch]++;
    }
    pre[0]=cnt[0];
    ll res=n*(n-1)*(n-2)/6;
    for(ll i=1; i<c; i++) pre[i]=pre[i-1]+cnt[i];
    for(ll i=0; i<c; i++) if(cnt[i]>0){
        ll sum=count(i+1,(i+c/2)%c);
        res-=cnt[i]*sum*(sum-1)/2+cnt[i]*(cnt[i]-1)/2*sum+cnt[i]*(cnt[i]-1)*(cnt[i]-2)/6;
    }
    if(c%2==0){
        for(ll i=c/2-1; i>=0; i--){
            ll op=i+c/2;
            res+=cnt[i]*(cnt[i]-1)/2*cnt[op]+cnt[i]*cnt[op]*(cnt[op]-1)/2;
        }
    }
    printf("%lld",res);
    return 0;
}