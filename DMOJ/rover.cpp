#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll calc(ll len){return ceil(len+1)/2;}

int main(){
    freopen("rover.in","r",stdin);
    freopen("rover.out","w",stdout);
    ll a,b,c;
    scanf("%lld %lld %lld",&a,&b,&c);
    ll a1=a/c*c+c,b1=b/c*c,t=(b1-a1)/c+1;
    if(a1>b1){printf("%lld",calc(b-a)); return 0;}
    ll res1=calc(a1-a-1);
    ll res2=calc(c-2)*(t-1)+t;
    ll res3=calc(b-b1-1);
    printf("%lld",res1+res2+res3);
    return 0;
}