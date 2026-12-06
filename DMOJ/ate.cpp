#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=100005;
ll s[N];
vector<ll> res;

int main(){
    freopen("ate.in","r",stdin);
    freopen("ate.out","w",stdout);
    ll n;
    double mx=0;
    scanf("%lld",&n);
    for(ll i=0; i<n; i++) scanf("%lld",&s[i]);
    ll sum=s[n-1]+s[n-2],mn=min(s[n-1],s[n-2]);
    res.push_back(n-2);
    mx=sum-mn;
    for(ll i=n-3; i>0; i--){
        sum+=s[i],mn=min(mn,s[i]);
        double t=(sum-mn)*1.0/(n-i-1);
        if(t>mx){
            mx=t;
            res.clear();
            res.push_back(i);
        }else if(t==mx) res.push_back(i);
    }
    reverse(res.begin(),res.end());
    for(ll i:res) printf("%lld\n",i);
    return 0;
}