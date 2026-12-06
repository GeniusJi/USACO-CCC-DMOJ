#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1000005;
ll res[N];

int main(){
    freopen("samples.in","r",stdin);
    freopen("samples.out","w",stdout);
    ll n,m,k,mx=0;
    scanf("%lld %lld %lld",&n,&m,&k);
    if(k<n){printf("-1"); return 0;}
    k-=n,res[1]=1;
    for(ll i=2; i<=n; i++){
        if(k>=i-1 && i<=m) res[i]=i,k-=i-1,mx++;
        else if(k>=mx && i>m) res[i]=res[i-mx-1],k-=mx;
        else res[i]=res[i-k-1],k=0;
    }
    if(k>0) printf("-1");
    else for(ll i=1; i<=n; i++) printf("%lld ",res[i]);
    return 0;
}