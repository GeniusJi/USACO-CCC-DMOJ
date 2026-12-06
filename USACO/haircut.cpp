#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=100005;
ll a[N],tree[N]={0},pre[N]={0};

void upd(ll x){
    for(; x<N; x+=x&-x) tree[x]++;
}

ll qry(ll x){
    ll ret=0;
    for(; x>0; x-=x&-x) ret+=tree[x];
    return ret;
}

int main(){
    freopen("haircut.in","r",stdin);
    freopen("haircut.out","w",stdout);
    ll n;
    scanf("%lld",&n);
    for(ll i=0; i<n; i++) scanf("%lld",&a[i]);
    for(ll i=0; i<n; i++){
        pre[a[i]+1]+=i-qry(a[i]+1);
        upd(a[i]+1);
    }
    for(ll i=1; i<n; i++) pre[i]+=pre[i-1];
    for(ll i=0; i<n; i++) printf("%lld\n",pre[i]);
    return 0;
}