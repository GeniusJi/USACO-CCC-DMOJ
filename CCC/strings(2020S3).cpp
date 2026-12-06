#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll L=26,N=200005,mod=1e9+7,base1=131,base2=10007;
ll cntn[L]={0},cnth[L]={0};
string n,h;
set<pair<ll,ll>> s;
ll hs1[N],hs2[N],pw1[N],pw2[N];

pair<ll,ll> dhash(ll l,ll r){
    ll h1=(hs1[r]-hs1[l-1]*pw1[r-l+1]%mod+mod)%mod;
    ll h2=(hs2[r]-hs2[l-1]*pw2[r-l+1]%mod+mod)%mod;
    return {h1,h2};
}

int main(){
    freopen("strings.in","r",stdin);
    freopen("strings.out","w",stdout);
    cin>>n>>h;
    ll nlen=n.size(),hlen=h.size();
    for(char c:n) cntn[c-'a']++;
    pw1[0]=pw2[0]=1;
    for(ll i=1; i<=hlen; i++){
        hs1[i]=(hs1[i-1]*base1+h[i-1])%mod;
        pw1[i]=pw1[i-1]*base1%mod;
        hs2[i]=(hs2[i-1]*base2+h[i-1])%mod;
        pw2[i]=pw2[i-1]*base2%mod;
    }
    for(ll i=0; i<hlen; i++){
        cnth[h[i]-'a']++;
        if(i>=nlen) cnth[h[i-nlen]-'a']--;
        if(memcmp(cntn,cnth,sizeof(cntn))==0) s.insert(dhash(i-nlen+2,i+1));
    }
    cout<<s.size();
    return 0;
}