#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=200005,M=5005;
ll psa[M*2]={0},frqa[M]={0},frqb[M]={0};

int main(){
    freopen("intervals.in","r",stdin);
    freopen("intervals.out","w",stdout);
    ll n,m;
    scanf("%lld %lld",&n,&m);
    for(ll i=0,a,b; i<n; i++){
        scanf("%lld %lld",&a,&b);
        frqa[a]++,frqb[b]++;
    }
    for(ll i=0; i<=m; i++) if(frqa[i])
        for(ll k=0; k<=m; k++) if(frqa[k])
            psa[i+k]+=frqa[i]*frqa[k];
    for(ll i=0; i<=m; i++) if(frqb[i])
        for(ll k=0; k<=m; k++) if(frqb[k])
            psa[i+k+1]-=frqb[i]*frqb[k];
    printf("%lld\n",psa[0]);
    for(ll i=1; i<=2*m; i++){
        psa[i]+=psa[i-1];
        printf("%lld\n",psa[i]);
    }
    return 0;
}