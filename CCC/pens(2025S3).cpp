#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=200005;
ll c[N],p[N];
multiset<ll> s[N],mx,mx2;
ll sum=0;

void add(ll c){
    mx.insert(*s[c].rbegin());
    if(s[c].size()>=2) mx2.insert(*next(s[c].rbegin()));
    sum+=*s[c].rbegin();
}

void remove(ll c){
    mx.erase(mx.find(*s[c].rbegin()));
    if(s[c].size()>=2) mx2.erase(mx2.find(*next(s[c].rbegin())));
    sum-=*s[c].rbegin();
}

ll solve(){
    if(mx2.size()>=1 && *mx.begin()<*mx2.rbegin()) return sum-*mx.begin()+*mx2.rbegin();
    else return sum;
}

int main(){
    freopen("pens.in","r",stdin);
    freopen("pens.out","w",stdout);
    ll n,m,q,op,id,x;
    scanf("%lld %lld %lld",&n,&m,&q);
    for(ll i=1; i<=n; i++){
        scanf("%lld %lld",&c[i],&p[i]);
        s[c[i]].insert(p[i]);
    }
    for(ll i=1; i<=m; i++) add(i);
    printf("%lld\n",solve());
    while(q--){
        scanf("%lld %lld %lld",&op,&id,&x);
        remove(c[id]);
        if(op==1){
            remove(x);
            s[c[id]].erase(s[c[id]].find(p[id]));
            add(c[id]);
            c[id]=x;
            s[x].insert(p[id]);
        }else{
            s[c[id]].erase(s[c[id]].find(p[id]));
            p[id]=x;
            s[c[id]].insert(x);
        }
        add(c[id]);
        printf("%lld\n",solve());
    }
    return 0;
}