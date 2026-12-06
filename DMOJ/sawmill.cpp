#include<bits/stdc++.h>
using namespace std;
const int N=1000005;
vector<int> r[N];
int cnt[N]={0};
double dp[N];

int main(){
    freopen("sawmill.in","r",stdin);
    freopen("sawmill.out","w",stdout);
    int n,m;
    scanf("%d %d",&n,&m);
    for(int i=0,u,v; i<m; i++){
        scanf("%d %d",&u,&v);
        r[u].push_back(v);
        cnt[u]++;
    }
    dp[1]=1.0;
    for(int i=1; i<=n; i++){
        if(!cnt[i]){printf("%.9f\n",dp[i]); continue;}
        for(int k=0; k<cnt[i]; k++)
            dp[r[i][k]]+=dp[i]/cnt[i];
    }
    return 0;
}