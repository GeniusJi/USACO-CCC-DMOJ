#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=100005;
struct{ll a,b;} road[N];
vector<ll> res;
unordered_map<ll,ll> rec;
ll s[N];

ll find(ll u){
    if(u==s[u]) return u;
    else return s[u]=find(s[u]);
}

int main(){
    freopen("falling.in","r",stdin);
    freopen("falling.out","w",stdout);
    ll n,m;
    scanf("%lld %lld",&n,&m);
    for(ll i=0; i<m; i++) scanf("%lld %lld",&road[i].a,&road[i].b);
    reverse(road,road+m);
    ll cnt=n*(n-1)/2;
    res.push_back(cnt);
    for(ll i=1; i<=n; i++) s[i]=i,rec[i]=1;
    for(ll i=0; i<m; i++){
        ll u=find(road[i].a),v=find(road[i].b);
        if(u==v){res.push_back(cnt); continue;}
        cnt-=rec[u]*rec[v],rec[u]+=rec[v],s[v]=u;
        res.push_back(cnt);
    }
    for(ll i=res.size()-2; i>=0; i--) printf("%lld\n",res[i]);
    return 0;
}