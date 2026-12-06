#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=100005;
ll a[N],b[N];
vector<pair<ll,ll>> buf;

int main(){
    freopen("sequence.in","r",stdin);
    freopen("sequence.out","w",stdout);
    memset(a,-1,sizeof(a));
    ll n,res=0;
    scanf("%lld",&n);
    for(ll i=0; i<n-1; i++){
        scanf("%lld",&b[i]);
        buf.push_back({b[i],i});
    }
    sort(buf.begin(),buf.end());
    for(auto [val,id]:buf){
        if(a[id]==-1) a[id]=val;
        if(a[id+1]==-1) a[id+1]=val;
    }
    for(ll i=0; i<n; i++) res+=a[i];
    printf("%lld",res);
    return 0;
}