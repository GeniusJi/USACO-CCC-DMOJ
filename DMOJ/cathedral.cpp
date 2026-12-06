#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main(){
    freopen("cathedral.in","r",stdin);
    freopen("cathedral.out","w",stdout);
    ll n,a,b;
    scanf("%lld %lld %lld",&n,&a,&b);
    if(a>b || (b-a)%2==1) printf("NO");
    else printf("YES");
    return 0;
}