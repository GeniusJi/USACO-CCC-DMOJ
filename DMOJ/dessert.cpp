#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5005;
ll grid[N][N]={0};

int main(){
    freopen("dessert.in","r",stdin);
    freopen("dessert.out","w",stdout);
    ll n,m,k,q,x,y,X,Y;
    scanf("%lld %lld %lld",&n,&m,&k);
    while(k--){
        scanf("%lld %lld %lld %lld",&x,&y,&X,&Y);
        grid[y][x]++,grid[Y+1][x]--,grid[y][X+1]--,grid[Y+1][X+1]++;
    }
    for(ll i=1; i<=n; i++)
        for(ll j=1; j<=m; j++) grid[j][i]+=grid[j][i-1];
    for(ll i=1; i<=n; i++)
        for(ll j=1; j<=m; j++) grid[j][i]+=grid[j-1][i];
    for(ll i=1; i<=n; i++)
        for(ll j=1; j<=m; j++) grid[j][i]+=grid[j][i-1]+grid[j-1][i]-grid[j-1][i-1];
    scanf("%lld",&q);
    while(q--){
        scanf("%lld %lld %lld %lld",&x,&y,&X,&Y);
        printf("%lld\n",grid[Y][X]-grid[Y][x-1]-grid[y-1][X]+grid[y-1][x-1]);
    }
    return 0;
}