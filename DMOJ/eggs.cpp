#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=40;
ll dp[N][N]={0};

int main(){
    freopen("eggs.in","r",stdin);
    freopen("eggs.out","w",stdout);
    int t,n,k;
    for(int i=0; i<N; i++) dp[i][1]=1,dp[1][i]=i;
    for(int i=2; i<N; i++)
        for(int j=2; j<N; j++)
            dp[i][j]=dp[i-1][j-1]+dp[i][j-1]+1;
    scanf("%d",&t);
    while(t--){
        scanf("%d %d",&n,&k);
        if(dp[k][32]<n) printf("Impossible\n");
        else printf("%d\n",lower_bound(dp[k],dp[k]+32,n)-dp[k]);
    }
    return 0;
}