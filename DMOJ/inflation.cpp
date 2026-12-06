#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=15;
char op[N];
unordered_map<ll,ll> m;

int main(){
    freopen("inflation.in","r",stdin);
    freopen("inflation.out","w",stdout);
    ll n,q,x,y,res=0,inf=0;
    scanf("%lld",&n);
    for(ll i=0,p; i<n; i++){
        scanf("%lld",&p);
        res+=p,m[p]++;
    }
    scanf("%lld",&q);
    while(q--){
        scanf("%s",op);
        if(op[0]=='I'){
            scanf("%lld",&x);
            inf+=x;
        }else{
            scanf("%lld %lld",&x,&y);
            ll t=m[x-inf];
            res+=(y-x)*m[x-inf],m[x-inf]=0,m[y-inf]+=t;
        }
        printf("%lld\n",res+inf*n);
    }
    return 0;
}