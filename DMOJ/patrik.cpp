#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=500005;
ll bnd[N];
stack<pair<ll,ll>> mono;

int main(){
    freopen("patrik.in","r",stdin);
    freopen("patrik.out","w",stdout);
    ll n,res=0;
    scanf("%lld",&n);
    for(ll i=0,h; i<n; i++){
        scanf("%lld",&h);
        while(!mono.empty() && mono.top().first<h) mono.pop();
        bnd[i]=(mono.empty()? -1:mono.top().second);
        mono.push({h,i});
    }
    for(ll i=1; i<n; i++){
        ll p=i-1;
        while(bnd[p]!=-1) res++,p=bnd[p];
        if(bnd[p]==-1) res++;
    }
    printf("%lld",res);
    return 0;
}