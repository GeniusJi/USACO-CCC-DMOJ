#include<bits/stdc++.h>
using namespace std;
const int N=100005,INF=1e9;
struct edge{int a,b,c; bool f;};
vector<edge> p;
int s[N];
int n,m;

bool cmp(edge a,edge b){
    if(a.c!=b.c) return a.c<b.c;
    return a.f;
}

int find(int u){
    if(u==s[u]) return u;
    else return s[u]=find(s[u]);
}

int kruskal(){
    int res=0;
    for(int i=0; i<n; i++) s[i]=i;
    for(int i=0; i<m; i++){
        int u=find(p[i].a),v=find(p[i].b);
        if(u==v) continue;
        s[v]=u,res+=(!p[i].f);
    }
    return res;
}

int main(){
    freopen("flow.in","r",stdin);
    freopen("flow.out","w",stdout);
    int d,res=INF;
    scanf("%d %d %d",&n,&m,&d);
    p.resize(m);
    for(int i=0; i<m; i++){
        scanf("%d %d %d",&p[i].a,&p[i].b,&p[i].c);
        if(i<(n-1)) p[i].f=true;
    }
    sort(p.begin(),p.end(),cmp);
    for(int i=0; i<m; i++) if(p[i].f){
        p[i].c=min(0,p[i].c-d);
        edge t=p[i];
        auto it=lower_bound(p.begin(),p.end(),p[i].c);
        p.erase(p.begin()+i);
        p.insert(it,t);
        res=min(res,kruskal());
        p.erase(it);
        p.insert(p.begin()+i,t);
    }
    printf("%d",res);
    return 0;
}