#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pi;
const ll N=50004,M=55;
ll b[N],l[N]={0},r[N]={0},dis[N];
char s[M][M];

int main(){
    freopen("telephone.in","r",stdin);
    freopen("telephone.out","w",stdout);
    ll n,k;
    scanf("%lld %lld",&n,&k);
    for(ll i=1; i<=n; i++) scanf("%lld",&b[i]);
    for(ll i=1; i<=k; i++) scanf("%s",s[i]+1);
    for(ll i=2; i<=n; i++){
        for(ll j=i-1; j>0; j--)
            if(s[b[i]][b[j]]-'0'){l[i]=j; break;}
            else if(b[j]==b[i]){l[i]=s[b[i]][b[i]]-'0'? j:l[j]; break;}
    }
    for(ll i=n-1; i>0; i--){
        for(ll j=i+1; j<=n; j++)
            if(s[b[i]][b[j]]-'0'){r[i]=j; break;}
            else if(b[j]==b[i]){r[i]=s[b[i]][b[i]]-'0'? j:r[j]; break;}
    }
    memset(dis,0x3f,sizeof(dis));
    priority_queue<pi,vector<pi>,greater<pi>> q;
    dis[1]=0;
    q.push({0,1});
    while(!q.empty()){
        auto [d,u]=q.top(); q.pop();
        if(d>dis[u]) continue;
        if(u==n){printf("%lld",d); return 0;}
        if(l[u] && d+llabs(u-l[u])<dis[l[u]]){
            dis[l[u]]=d+llabs(u-l[u]);
            q.push({dis[l[u]],l[u]});
        }
        if(r[u] && d+llabs(u-r[u])<dis[r[u]]){
            dis[r[u]]=d+llabs(u-r[u]);
            q.push({dis[r[u]],r[u]});
        }
    }
    return 0;
}