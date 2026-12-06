#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve(){
    priority_queue<ll> len;
    vector<pair<ll,ll>> rec;
    ll n,s,t,cur=0;
    scanf("%lld",&n);
    for(ll i=0; i<n; i++){
        scanf("%lld %lld",&s,&t);
        rec.push_back({s+t,t});
    }
    sort(rec.begin(),rec.end());
    for(auto [e,d]:rec){
        len.push(d);
        cur+=d;
        if(cur>e){
            cur-=len.top();
            len.pop();
        }
    }
    printf("%lld\n",len.size());
}

int main(){
    freopen("completion.in","r",stdin);
    freopen("completion.out","w",stdout);
    ll t;
    scanf("%lld",&t);
    while(t--) solve();
    return 0;
}