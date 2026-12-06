#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=300005;
ll s[N],lmn[N],lmx[N],rmn[N],rmx[N];
stack<ll> mn,mx;

int main(){
    freopen("diferencija.in","r",stdin);
    freopen("diferencija.out","w",stdout);
    ll n,res=0;
    scanf("%lld",&n);
    for(ll i=0; i<n; i++) scanf("%lld",&s[i]);
    for(ll i=0; i<n; i++){
        while(!mn.empty() && s[mn.top()]>s[i]){
            rmn[mn.top()]=i;
            mn.pop();
        }
        if(mn.empty()) lmn[i]=-1;
        else lmn[i]=mn.top();
        mn.push(i);
    }
    while(!mn.empty()){
        rmn[mn.top()]=n;
        mn.pop();
    }
    for(ll i=0; i<n; i++){
        while(!mx.empty() && s[mx.top()]<s[i]){
            rmx[mx.top()]=i;
            mx.pop();
        }
        if(mx.empty()) lmx[i]=-1;
        else lmx[i]=mx.top();
        mx.push(i);
    }
    while(!mx.empty()){
        rmx[mx.top()]=n;
        mx.pop();
    }
    for(ll i=0; i<n; i++)
        res+=s[i]*(i-lmx[i])*(rmx[i]-i)-s[i]*(i-lmn[i])*(rmn[i]-i);
    printf("%lld",res);
    return 0;
}