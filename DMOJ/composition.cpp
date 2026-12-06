#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=200005;
ll l[N],f[N];

int main(){
    freopen("composition.in","r",stdin);
    freopen("composition.out","w",stdout);
    ll n,m,res=0,rt=0;
    scanf("%lld %lld",&n,&m);
    for(ll i=0; i<n; i++) scanf("%lld",&l[i]);
    sort(l,l+n);
    for(ll i=0; i<m; i++) scanf("%lld",&f[i]);
    sort(f,f+m);
    while(rt<m && f[rt]<l[0]) rt++;
    if(f[0]<l[0]) res+=l[0]-f[0];
    if(l[n-1]<f[m-1]) res+=f[m-1]-l[n-1];
    for(ll i=0; i<n-1; i++){
        ll lt=rt;
        while(rt<m && f[rt]<l[i+1]) rt++;
        if(lt==rt) continue;
        ll mx=max(f[lt]-l[i],l[i+1]-f[rt-1]);
        if(rt-lt>=2){
            for(ll k=lt; k<rt-1; k++)
                mx=max(mx,f[k+1]-f[k]);
        }
        res+=l[i+1]-l[i]-mx;
    }
    printf("%lld",res);
    return 0;
}