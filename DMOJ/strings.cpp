#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pi;
const ll N=200005,b1=10007,b2=131,mod=1e9+7,C=256;
char n[N],h[N];
ll hh1[N]={0},hh2[N]={0},pw1[N],pw2[N],tar[C]={0},cur[C]={0};
set<pi> s;

pi hh(ll l,ll r){
    ll ret1=(hh1[r]-hh1[l-1]*pw1[r-l+1]%mod+mod)%mod;
    ll ret2=(hh2[r]-hh2[l-1]*pw2[r-l+1]%mod+mod)%mod;
    return {ret1,ret2};
}

int main(){
    freopen("strings.in","r",stdin);
    freopen("strings.out","w",stdout);
    scanf("%s %s",n+1,h+1);
    ll nlen=strlen(n+1),hlen=strlen(h+1);
    if(nlen>hlen){printf("0"); return 0;}
    pw1[0]=pw2[0]=1;
    for(ll i=1; i<=hlen; i++){
        pw1[i]=pw1[i-1]*b1%mod,pw2[i]=pw2[i-1]*b2%mod;
        hh1[i]=(hh1[i-1]*b1%mod+h[i])%mod,hh2[i]=(hh2[i-1]*b2%mod+h[i])%mod;
    }
    for(ll i=1; i<=nlen; i++) tar[n[i]]++,cur[h[i]]++;
    if(memcmp(cur,tar,sizeof(cur))==0) s.insert(hh(1,nlen));
    for(ll i=nlen+1; i<=hlen; i++){
        cur[h[i]]++,cur[h[i-nlen]]--;
        if(memcmp(cur,tar,sizeof(cur))==0) s.insert(hh(i-nlen+1,i));
    }
    printf("%d",s.size());
    return 0;
}