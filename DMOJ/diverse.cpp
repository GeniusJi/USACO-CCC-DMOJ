#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1000005;
ll a[N],cnt[N]={0};

int main(){
    freopen("diverse.in","r",stdin);
    freopen("diverse.out","w",stdout);
    ll n,k,cur=0;
    scanf("%lld %lld",&n,&k);
    ll res=n*(n+1)/2;
    for(ll i=0; i<n; i++) scanf("%lld",&a[i]);
    for(ll l=0,r=0; r<n; r++){
        if(!cnt[a[r]]++) cur++;
        while(l<=r && cur>=k){
            if(--cnt[a[l++]]==0) cur--;
        }
        res-=r-l+1;
    }
    printf("%lld\n",res);
    return 0;
}