#include<bits/stdc++.h>
using namespace std;
typedef pair<int,int> pi;
const int N=100005;
vector<pi> adj1[N],adj2[N];
int disa[N],disb[N],pre[N];
vector<array<int,4>> rec;
map<int,int> res;

int main(){
    freopen("king.in","r",stdin);
    freopen("king.out","w",stdout);
    int n,m,a,b,cur=0;
    scanf("%d %d %d %d",&n,&m,&a,&b);
    for(int i=0,u,v,l,c; i<m; i++){
        scanf("%d %d %d %d",&u,&v,&l,&c);
        adj1[u].push_back({v,l});
        adj2[v].push_back({u,l});
        rec.push_back({u,v,l,c});
    }
    priority_queue<pi,vector<pi>,greater<pi>> q1;
    memset(disa,0x3f,sizeof(disa));
    disa[a]=0;
    q1.push({0,a});
    while(!q1.empty()){
        auto [d,u]=q1.top(); q1.pop();
        if(disa[u]<d) continue;
        for(auto [v,l]:adj1[u])
            if(disa[u]+l<disa[v]){
                disa[v]=disa[u]+l;
                q1.push({disa[v],v});
            }
    }
    priority_queue<pi,vector<pi>,greater<pi>> q2;
    memset(disb,0x3f,sizeof(disb));
    disb[b]=0;
    q2.push({0,b});
    while(!q2.empty()){
        auto [d,u]=q2.top(); q2.pop();
        if(disb[u]<d) continue;
        for(auto [v,l]:adj2[u])
            if(disb[u]+l<disb[v]){
                disb[v]=disb[u]+l;
                q2.push({disb[v],v});
            }
    }
    for(auto [u,v,l,c]:rec){
        int d=disa[u]+disb[v]+l;
        res[d]+=c;
    }
    for(auto& [k,v]:res){
        cur+=v;
        res[k]=cur;
    }
    int q,d;
    scanf("%d",&q);
    while(q--){
        scanf("%d",&d);
        auto it=res.upper_bound(d);
        if(it==res.begin()) printf("0\n");
        else{
            it--;
            printf("%d\n",it->second);
        }
    }
    return 0;
}