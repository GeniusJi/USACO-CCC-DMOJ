#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=500005;
ll s[N],pre[N],suf[N];

int main(){
    freopen("algorithm.in","r",stdin);
    freopen("algorithm.out","w",stdout);
    ll n,res=0;
    scanf("%lld",&n);
    for(int i=0; i<n; i++) scanf("%lld",&s[i]);
    pre[0]=s[0],suf[n-1]=s[n-1];
    for(ll i=1; i<n; i++) pre[i]=max(pre[i-1],s[i]);
    for(ll i=n-2; i>=0; i--) suf[i]=max(suf[i+1],s[i]);
    for(ll i=1; i<n-1; i++) res+=min(pre[i],suf[i])-s[i];
    printf("%lld",res);
    return 0;
}