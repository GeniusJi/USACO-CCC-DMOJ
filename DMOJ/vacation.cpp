#include<bits/stdc++.h>
using namespace std;
const int N=100005,M=5;
int dp[N][M]={0},t[M];

int main(){
    freopen("vacation.in","r",stdin);
    freopen("vacation.out","w",stdout);
    int n;
    scanf("%d",&n);
    for(int i=1,a,b,c; i<=n; i++){
        scanf("%d %d %d",&t[0],&t[1],&t[2]);
        for(int j=0; j<M; j++){
            for(int k=0; k<M; k++)
                if(k!=j) dp[i][j]=max(dp[i][j],dp[i-1][k]);
            dp[i][j]+=t[j];
        }
    }
    printf("%d",max(max(dp[n][0],dp[n][1]),dp[n][2]));
    return 0;
}