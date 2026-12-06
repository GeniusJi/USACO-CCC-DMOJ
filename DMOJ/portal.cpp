#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=200005;
ll x[N],vis[N];

int main(){
    freopen("portal.in","r",stdin);
    freopen("portal.out","w",stdout);
    ll n,k,i,p,res;
    scanf("%lld %lld",&n,&k);
    for(i=1; i<=n; i++) scanf("%lld",&x[i]);
    for(i=1,p=1; i<=n; i++){
        vis[p]=i,p=x[p];
        if(vis[p]) break;
    }
    if(k>i) res=vis[p]+(k-i)%(i-vis[p]+1);
    else res=k+1;
    for(i=1; i<=n; i++)
        if(vis[i]==res) break;
    printf("%lld",i);
    return 0;
}