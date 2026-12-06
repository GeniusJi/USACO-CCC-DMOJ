#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=300005,M=1000005;
ll a[N],mem[N],tree[M],buf[N]={0},frq[N]={0};
ll n,k;

void add(ll x){
    for(; x<M; x+=x&-x) tree[x]++;
}

ll sum(ll x){
    ll res=0;
    for(; x>0; x-=x&-x) res+=tree[x];
    return res;
}

bool check(ll s){
    ll cnt=0,res=0;
    memset(frq,0,sizeof(frq));
    for(ll i=n-1; i>=0; i--)
        if(a[i]==0){
            cnt++;
        }else if(mem[i]>s){
            ll rem=mem[i]-s;
            if(rem>cnt) return false;
            frq[rem]=max(frq[rem],a[i]);
        }
    for(ll i=cnt; i>=1; i--){
        frq[i]=max(frq[i+1],frq[i]);
        res+=frq[i];
        if(res>k) return false;
    }
    return true;
}

int main(){
    freopen("minecarts.in","r",stdin);
    freopen("minecarts.out","w",stdout);
    scanf("%lld %lld",&n,&k);
    for(ll i=0; i<n; i++) scanf("%lld",&a[i]);
    for(ll i=n-1; i>=0; i--){
        mem[i]=sum(a[i]);
        add(a[i]+1);
    }
    ll l=0,r=N;
    while(l<r){
        ll mid=(l+r)/2;
        if(check(mid)) r=mid;
        else l=mid+1;
    }
    printf("%lld",r);
    return 0;
}