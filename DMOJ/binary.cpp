#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1000005,INF=1e18;
char s[N];
ll ans[N]={0};

int main(){
    freopen("binary.in","r",stdin);
    freopen("binary.out","w",stdout);
    ll n,cnt=INF,res=0;
    scanf("%lld %s",&n,s);
    for(ll i=0; i<n; i++){
        if(s[i]=='1') cnt=0;
        ans[i]=cnt++;
    }
    cnt=INF;
    for(ll i=n-1; i>=0; i--){
        if(s[i]=='1') cnt=0;
        ans[i]=min(cnt++,ans[i]);
    }
    for(ll i=0; i<n; i++) res+=ans[i];
    printf("%lld\n",res);
    return 0;
}