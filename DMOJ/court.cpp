#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=805,M=405;
ll s[N][M];

ll fun(ll x1,ll y1,ll x2,ll y2){
    return s[x2][y2]-s[x1-1][y2]-s[x2][y1-1]+s[x1-1][y1-1];
}

int main(){
    freopen("court.in","r",stdin);
    freopen("court.out","w",stdout);
    ll n,m,res=0;
    scanf("%lld %lld",&n,&m);
    for(ll i=1; i<=n; i++)
        for(ll k=1; k<=m; k++){
            scanf("%lld",&s[i][k]);
            s[i][k]=s[i-1][k]+s[i][k-1]+s[i][k]-s[i-1][k-1];
        }
    for(ll x1=1; x1<=n; x1++)
        for(ll y1=1; y1<=m; y1++)
            for(ll x2=x1; x2<=n; x2++)
                for(ll y2=y1+res/(x2-x1+1); y2<=m; y2++)
                    if(y2*2-y1<=m && fun(x1,y1,x2,y2)==fun(x1,y2+1,x2,y2*2-y1+1))
                        res=max(res,(x2-x1+1)*(y2-y1+1));
                    else if(y2*2-y1>m) break;
    printf("%lld",res*2);
    return 0;
}