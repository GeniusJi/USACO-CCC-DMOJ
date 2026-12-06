#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=100005;
ll a[N];

int main(){
    freopen("competition.in","r",stdin);
    freopen("competition.out","w",stdout);
    ll n,q,op,id,x,k,cnt=0,sum=0;
    scanf("%lld",&n);
    for(ll i=0; i<n; i++){
        scanf("%lld",&a[i]);
        sum+=a[i];
    }
    scanf("%lld",&q);
    while(q--){
        scanf("%lld",&op);
        if(op==1){
            scanf("%lld %lld",&id,&x);
            ll pos=((--id)-cnt+n)%n;
            sum=sum-a[pos]+x,a[pos]=x;
        }else{
            scanf("%lld",&k);
            cnt=(cnt+k)%n;
        }
        printf("%lld\n",sum);
    }
    return 0;
}