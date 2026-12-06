#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=200005,INF=1e9;
ll l[N],r[N],k[N],b[N];
bool vis[N];

ll solve(){
    ll n,m,res=0;
    scanf("%lld %lld",&n,&m);
    vector<vector<pair<ll,ll>>> adj(n+5);
    vector<bool> vis(n+5);
    for(ll i=1; i<=n; i++) scanf("%lld",&l[i]);
    for(ll i=1; i<=n; i++) scanf("%lld",&r[i]);
    for(ll i=0,x,y,z; i<m; i++){
        scanf("%lld %lld %lld",&x,&y,&z);
        adj[x].push_back({y,z});
        adj[y].push_back({x,z});
    }
    for(ll i=1; i<=n; i++) if(!vis[i]){
        k[i]=1,b[i]=0,vis[i]=1;
        queue<ll> q;
        vector<ll> mem;
        q.push(i);
        mem.push_back(i);
        ll fix=INF;
        while(!q.empty()){
            ll x=q.front();
            q.pop();
            for(auto [y,z]:adj[x]){
                if(!vis[y]){
                    vis[y]=1,k[y]=-k[x],b[y]=z-b[x];
                    mem.push_back(y);
                    q.push(y);
                }else{
                    if(k[y]!=k[x]){
                        if(z!=b[x]+b[y]) return -1;
                    }else{
                        z-=b[x]+b[y];
                        ll t=z/2*k[x];
                        if(z%2) return -1;
                        if(fix==INF) fix=t;
                        else if(fix!=t) return -1;
                    }
                }
            }
        }
        if(fix==INF){
            ll cnt=0,mx=0;
            vector<pair<ll,ll>> rec;
            for(ll u:mem){
                if(k[u]>0){
                    rec.push_back({l[u]-b[u],-1});
                    rec.push_back({r[u]-b[u],1});
                }
                else{
                    rec.push_back({b[u]-r[u],-1});
                    rec.push_back({b[u]-l[u],1});
                }
            }
            sort(rec.begin(),rec.end());
            for(auto [p,v]:rec) cnt+=-v,mx=max(mx,cnt);
            res+=mx;
        }else{
            for(ll u:mem){
                ll val=k[u]*fix+b[u];
                if(l[u]<=val && val<=r[u]) res++;
            }
        }
    }
    return res;
}

int main(){
    freopen("mooclear.in","r",stdin);
    freopen("mooclear.out","w",stdout);
    ll t;
    scanf("%lld",&t);
    while(t--) printf("%lld\n",solve());
    return 0;
}