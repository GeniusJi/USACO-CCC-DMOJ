#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=500005;
ll a[N],tree[N],cnt[N];

void upd(ll x){
    for(; x<N; x+=x&-x) tree[x]++;
}

ll qry(ll x){
    ll res=0;
    for(; x>0; x-=x&-x) res+=tree[x];
    return res;
}

void solve(){
    vector<ll> s;
    unordered_map<ll,ll> coor;
    ll n,res=0;
    scanf("%lld",&n);
    for(ll i=0; i<n; i++){
        scanf("%lld",&a[i]);
        s.push_back(a[i]);
    }
    sort(s.begin(),s.end());
    s.erase(unique(s.begin(),s.end()),s.end());
    for(ll i=1; i<=s.size(); i++) coor[s[i-1]]=i;
    memset(tree,0,sizeof(tree));
    for(ll i=0; i<n; i++){
        cnt[i]=qry(coor[a[i]]-1);
        upd(coor[a[i]]);
    }
    memset(tree,0,sizeof(tree));
    for(ll i=n-1; i>=0; i--){
        res+=min(qry(coor[a[i]]-1),cnt[i]);
        upd(coor[a[i]]);
    }
    printf("%lld\n",res);
}

int main(){
    freopen("buckets.in","r",stdin);
    freopen("buckets.out","w",stdout);
    ll t;
    scanf("%lld",&t);
    while(t--) solve();
    return 0;
}