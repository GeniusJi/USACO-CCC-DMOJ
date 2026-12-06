#include<bits/stdc++.h>
using namespace std;
const int N=3005;
double p[N],dp[N][N];
bool vis[N][N]={0};

double dfs(int id,int cnt){
    if(cnt==0) return 1;
    if(id<0) return 0;
    if(vis[id][cnt]) return dp[id][cnt];
    vis[id][cnt]=true;
    return dp[id][cnt]=dfs(id-1,cnt-1)*p[id]+dfs(id-1,cnt)*(1-p[id]);
}

int main(){
    freopen("coins.in","r",stdin);
    freopen("coins.out","w",stdout);
    int n;
    scanf("%d",&n);
    for(int i=0; i<n; i++) scanf("%lf",&p[i]);
    printf("%.10lf",dfs(n-1,n/2+1));
    return 0;
}