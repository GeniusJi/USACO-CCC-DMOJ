#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1000005;
ll res[N];

int main(){
    freopen("sample.in","r",stdin);
    freopen("sample.out","w",stdout);
    ll n,m,k,i;
    scanf("%lld %lld %lld",&n,&m,&k);
    for(i=0; i<n; i++){
        ll left=min(k-n+i+1,m);
        if(left<=0) break;
        if(left>i) res[i]=i+1,k-=(i+1);
        else res[i]+=res[i-left],k-=left;
    }
    if(k==0){
        for(int i=0; i<n; i++) printf("%lld ",res[i]);
    }else printf("-1");
    return 0;
}