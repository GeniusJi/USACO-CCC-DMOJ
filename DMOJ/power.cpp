#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=505,M=250005;
struct edge{ll u,v,w;};
vector<edge> adj;
ll a[N],s[N];
ll n,m;

ll power(ll a,ll b){
    ll res=1;
    while(b>0){
        if(b%2==1) res=(res*a)%m;
        a=(a*a)%m;
        b/=2;
    }
    return res;
}

bool cmp(edge a,edge b){return a.w>b.w;}

ll find(ll u){
    if(u==s[u]) return u;
    else return s[u]=find(s[u]);
}

ll kruskal(){
    ll res=0;
    for(ll i=0; i<n; i++) s[i]=i;
    sort(adj.begin(),adj.end(),cmp);
    for(ll i=0; i<adj.size(); i++){
        ll u=find(adj[i].u),v=find(adj[i].v);
        if(u==v) continue;
        s[v]=u,res+=adj[i].w;
    }
    return res;
}

int main(){
    freopen("power.in","r",stdin);
    freopen("power.out","w",stdout);
    scanf("%lld %lld",&n,&m);
    for(ll i=0; i<n; i++) scanf("%lld",&a[i]);
    for(ll i=0; i<n; i++)
        for(ll k=i+1; k<n; k++)
        adj.push_back({i,k,(power(a[i],a[k])+power(a[k],a[i]))%m});
    printf("%lld",kruskal());
    return 0;
}