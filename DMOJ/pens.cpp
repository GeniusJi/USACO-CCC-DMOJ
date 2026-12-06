#include<bits/stdc++.h>
using namespace std;
const int N=200005;
int c[N],p[N];
multiset<int> mx,mx2;
multiset<int,greater<int>> pen[N];
long long res;

void remove(int c){
    mx.erase(mx.find(*pen[c].begin()));
    res-=*pen[c].begin();
    if(pen[c].size()>1) mx2.erase(mx2.find(*next(pen[c].begin())));
}

void add(int c){
    mx.insert(*pen[c].begin());
    res+=*pen[c].begin();
    if(pen[c].size()>1) mx2.insert(*next(pen[c].begin()));
}

long long solve(){
    if(!mx2.empty() && *mx.begin()<*mx2.rbegin()) return res-*mx.begin()+*mx2.rbegin();
    else return res;
}

int main(){
    freopen("pens.in","r",stdin);
    freopen("pens.out","w",stdout);
    int n,m,q,op,id,x,t;
    scanf("%d %d %d",&n,&m,&q);
    for(int i=1; i<=n; i++){
        scanf("%d %d",&c[i],&p[i]);
        pen[c[i]].insert(p[i]);
    }
    for(int i=1; i<=m; i++){
        mx.insert(*pen[i].begin());
        if(pen[i].size()>1) mx2.insert(*next(pen[i].begin()));
        res+=*pen[i].begin();
    }
    printf("%lld\n",solve());
    while(q--){
        scanf("%d %d %d",&op,&id,&x);
        if(op==1){
            remove(c[id]); remove(x);
            pen[c[id]].erase(pen[c[id]].find(p[id]));
            t=c[id],c[id]=x;
            pen[x].insert(p[id]);
            add(t); add(x);
        }else{
            remove(c[id]);
            pen[c[id]].erase(pen[c[id]].find(p[id]));
            p[id]=x;
            pen[c[id]].insert(x);
            add(c[id]);
        }
        printf("%lld\n",solve());
    }
    return 0;
}