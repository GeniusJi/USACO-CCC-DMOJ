#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main(){
    freopen("perfect.in","r",stdin);
    freopen("perfect.out","w",stdout);
    ll x,y;
    scanf("%lld %lld",&x,&y);
    if(x>y) swap(x,y);
    while(y>x) y>>=1;
    printf(x==y? "YES":"NO");
    return 0;
}