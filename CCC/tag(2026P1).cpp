#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pi;
const int N=2005;
vector<pi> adj[N];
int r[N],dis[N];

struct frac{
    int p,q;
    void print(){
        int gcd=__gcd(p,q);
        printf("%d/%d\n",p/gcd,q/gcd);
    }
    bool operator<(const frac &a)const{return p*a.q<q*a.p;}
};

void sdij(int st){
    memset(dis,0x3f,sizeof(dis));
    priority_queue<pi,vector<pi>,greater<pi>> q;
    q.push({0,st});
    dis[st]=0;
    while(!q.empty()){
        auto [d,u]=q.top(); q.pop();
        if(dis[u]<d) continue;
        for(auto [v,w]:adj[u])
            if(dis[u]+w<dis[v]){
                dis[v]=dis[u]+w;
                q.push({dis[v],v});
            }
    }
}

int main(){
    freopen("tag.in","r",stdin);
    freopen("tag.out","w",stdout);
    int n,m,v1,v2;
    scanf("%d %d %d %d",&n,&m,&v1,&v2);
    for(int i=0,a,b,d; i<m; i++){
        scanf("%d %d %d",&a,&b,&d);
        adj[a].push_back({b,d});
        adj[b].push_back({a,d});
    }
    for(int i=2; i<=n; i++){
        frac res={0,1};
        sdij(i);
        memset(r,0x3f,sizeof(r));
        priority_queue<pi,vector<pi>,greater<pi>> q;
        q.push({0,1});
        r[1]=0;
        while(!q.empty()){
            auto [d,u]=q.top(); q.pop();
            if(r[u]<d) continue;
            res=max(res,frac{dis[u],v2});
            if(r[u]*v2==dis[u]*v1) continue;
            for(auto [v,w]:adj[u]){
                if(v1>=v2) res=max(res,frac{(dis[u]+dis[v]+w),2*v2});
                else res=max(res,min(frac{(dis[u]+dis[v]+w),2*v2},frac{dis[u]-r[u],v2-v1}));
                if(r[u]+w<r[v] && (r[u]+w)*v2<=dis[v]*v1){
                    r[v]=r[u]+w;
                    q.push({r[v],v});
                }
            }
        }
        res.print();
    }
    return 0;
}