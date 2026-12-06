#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=200005,V=100005;
vector<pair<ll,ll>> c[V];

int main(){
    freopen("ianine.in","r",stdin);
    freopen("ianine.out","w",stdout);
    ll n,res=0;
    scanf("%lld",&n);
    for(ll i=0,k,m; i<n; i++){
        scanf("%lld %lld",&k,&m);
        c[k+m].push_back({k,m});
    }
    for(ll i=1; i<V; i++) if(!c[i].empty()){
        sort(c[i].begin(),c[i].end(),greater<>());
        ll ls=0,rs=0,l=0,r=c[i].size()-1;
        while(l<=r)
            if(ls<rs) ls+=c[i][l++].first;
            else rs+=c[i][r--].second;
        res=max(res,min(ls,rs));
    }
    printf("%lld",res);
    return 0;
}