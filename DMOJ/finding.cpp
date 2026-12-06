#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1000005,p=31,mod=1e9+9;
string s,t;
ll hs[N],pw[N];

int main(){
    freopen("finding.in","r",stdin);
    freopen("finding.out","w",stdout);
    cin>>s>>t;
    hs[1]=s[0],pw[0]=1;
    for(ll i=2; s[i-1]; i++) hs[i]=(hs[i-1]*p+s[i-1])%mod;
    ll val=t[0],slen=s.length(),tlen=t.length();
    for(ll i=1; i<=slen; i++) pw[i]=pw[i-1]*p%mod;
    for(ll i=2; t[i-1]; i++) val=(val*p+t[i-1])%mod;
    for(ll i=1; i<=slen-tlen+1; i++)
        if((hs[i+tlen-1]-hs[i-1]*pw[tlen]%mod+mod)%mod==val){
            printf("%lld",i-1);
            return 0;
        }
    printf("-1");
    return 0;
}