#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=505;
ll g[N][N],m[N][N]={0};
char able[N];
ll n;

ll count(int bound){
    ll res=0,cnt=0;
    for(ll i=1; i<=n; i++)
        for(ll k=1; k<=n; k++) m[i][k]=(g[i][k]>bound);
    for(ll i=1; i<=n; i++)
        for(ll k=2; k<=n; k++) m[i][k]+=m[i][k-1];
    for(ll len=0; len<n; len++){
        for(ll l=1; l<=n; l++){
            ll r=l+len;
            for(ll i=1; i<=n; i++) able[i]=((m[i][r]-m[i][l-1])==(len+1));
            for(ll i=1; i<=n; i++)
                if(able[i]) cnt++;
                else res+=(cnt+1)*cnt/2,cnt=0;
            res+=(cnt+1)*cnt/2,cnt=0;
        }
    }
    return res;
}

int main(){
    freopen("green.in","r",stdin);
    freopen("green.out","w",stdout);
    scanf("%lld",&n);
    for(ll i=1; i<=n; i++)
        for(ll k=1; k<=n; k++) scanf("%lld",&g[i][k]);
    printf("%lld",count(99)-count(100));
    return 0;
}