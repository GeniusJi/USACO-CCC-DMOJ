#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<ll> res;
ll n;

void dfs(double l,double r,ll cnt){
    if(cnt==0){
        for(ll i=ceil(l); i<=floor(r); i++) res.push_back(i);
    }else{
        dfs(l,(r-l)/3+l,cnt-1);
        dfs((r-l)/3*2+l,r,cnt-1);
    }
}

bool filter(ll x){
    if(x==0) return true;
    unordered_map<ll,bool> vis;
    while(1){
        if(x*3<=n){
            x*=3;
            if(vis[x]) return true;
            vis[x]=true;
        }else if(x*3>=n*2){
            x=(n-x)*3;
            if(vis[x]) return true;
            vis[x]=true;
        }else return false;
    }
}

int main(){
    freopen("filter.in","r",stdin);
    freopen("filter.out","w",stdout);
    scanf("%lld",&n);
    dfs(0,n,18);
    for(ll i:res)
        if(filter(i)) printf("%lld\n",i);
    return 0;
}