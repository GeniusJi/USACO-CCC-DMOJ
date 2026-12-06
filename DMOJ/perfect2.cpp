#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1000005;
char s[N];
vector<ll> q;

int main() {
    freopen("perfect2.in","r",stdin);
    freopen("perfect2.out","w",stdout);
    ll n,x;
    scanf("%lld %lld %s",&n,&x,s);
    for(ll i=0; i<n; i++)
        if(!q.empty() && q.back()!='U' && s[i]=='U') q.pop_back();
        else q.push_back(s[i]);
    for(char i:q)
        if(i=='U') x/=2;
        else if(i=='L') x*=2;
        else x=x*2+1;
    printf("%lld",x);
    return 0;
}