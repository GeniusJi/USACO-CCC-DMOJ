#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=100005,M=5000005,INF=1e18;
ll a[N],cnt[M]={0},pre[]={0,1,2,3},turn[N];
bool p[M]={0};

void prime(){
    for(ll i=2; i<M; i++){
        if(!p[i]){
            for(ll k=i*2; k<M; k+=i) p[k]=1;
            pre[i%4]=i;
        }
        cnt[i]=(i-pre[i%4])/2+1;
    }
}

int main(){
    //freopen("circular.in","r",stdin);
    //freopen("circular.out","w",stdout);
    ll t,n;
    prime();
    scanf("%lld",&t);
    while(t--){
        ll mn=INF,i;
        scanf("%lld",&n);
        for(i=0; i<n; i++){
            scanf("%lld",&a[i]);
            turn[i]=cnt[a[i]],mn=min(mn,turn[i]);
        }
        for(i=0; i<n && turn[i]!=mn; i++);
        if(a[i]%4) printf("Farmer John\n");
        else printf("Farmer Nhoj\n");
    }
    return 0;
}