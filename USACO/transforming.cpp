#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll solve(ll a,ll b,ll c,ll d){
    ll ret=0;
    while(true){
        if(a==c && b==d) return ret;
        if(c<d){swap(c,d); swap(a,b);}
        if(c<a || d<b || d==0) return -1;
        if(b==d && (c-a)%d==0) return ret+(c-a)/d;
        ret+=c/d,c%=d;
    }
}

int main(){
    //freopen("transforming.in","r",stdin);
    //freopen("transforming.out","w",stdout);
    ll t,a,b,c,d;
    scanf("%lld",&t);
    while(t--){
        ll res=0;
        scanf("%lld %lld %lld %lld",&a,&b,&c,&d);
        printf("%lld\n",solve(a,b,c,d));
    }
    return 0;
}