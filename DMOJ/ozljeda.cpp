#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
const ull N=100005;
ull x[N];

int main(){
    freopen("ozljeda.in","r",stdin);
    freopen("ozljeda.out","w",stdout);
    ull k,q,l,r;
    scanf("%llu",&k);
    for(ull i=1; i<=k; i++) scanf("%llu",&x[i]);
    for(ull i=2; i<=k; i++) x[i]=x[i-1]^x[i];
    x[0]=0,x[++k]=0;
    scanf("%llu",&q);
    while(q--){
        scanf("%llu %llu",&l,&r);
        printf("%llu\n",x[(l%k==0? k-1:l%k-1)]^x[r%k]);
    }
    return 0;
}