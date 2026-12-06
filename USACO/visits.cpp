#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=100005,INF=1e18;
ll a[N],v[N];
bool vis[N]={0};
vector<ll> adj[N];

void mark(ll u){
    vis[u]=1;
    for(ll v:adj[u])
        if(!vis[v]) mark(v);
}

ll cal(ll st){
    ll p1=st,p2=st,mn=INF;
    do{
        p1=a[p1],p2=a[a[p2]];
    }while(p1!=p2);
    do{
        mn=min(mn,v[p1]),p1=a[p1];
        mark(p1);
    }while(p1!=p2);
    return mn;
}

int main(){
    //freopen("visits.in","r",stdin);
    //freopen("visits.out","w",stdout);
    ll n,res=0;
    scanf("%lld",&n);
    for(ll i=1; i<=n; i++){
        scanf("%lld %lld",&a[i],&v[i]);
        adj[a[i]].push_back(i);
        res+=v[i];
    }
    for(ll i=1; i<=n; i++)
        if(!vis[i]) res-=cal(i);
    printf("%lld",res);
    return 0;
}