#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=25;
int v[N];
unordered_map<ll,int> dp;
int n,tot=0;

ll hh(int id,int b1,int b2){return id*100000000+b1*10000+b2;}

int dfs(int id,int b1,int b2){
    if(id==n) return max(b1,max(b2,tot-b1-b2));
    ll h=hh(id,b1,b2);
    if(dp.count(h)) return dp[h];
    return dp[h]=min(dfs(id+1,b1+v[id],b2),min(dfs(id+1,b1,b2+v[id]),dfs(id+1,b1,b2)));
}

int main(){
    freopen("gift.in","r",stdin);
    freopen("gift.out","w",stdout);
    scanf("%d",&n);
    for(int i=0; i<n; i++){
        scanf("%d",&v[i]);
        tot+=v[i];
    }
    printf("%d",dfs(0,0,0));
    return 0;
}