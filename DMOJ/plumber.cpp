#include<bits/stdc++.h>
using namespace std;
const int N=105;
int grid[N][N],dp[N][N];
char s[N];

int main(){
    freopen("plumber.in","r",stdin);
    freopen("plumber.out","w",stdout);
    int n,m;
    while(1){
        scanf("%d %d",&n,&m);
        if(n==0 && m==0) break;
        for(int i=0; i<n; i++){
            scanf("%s",s);
            for(int k=0; k<m; k++){
                if(s[k]=='.') grid[i][k]=0;
                else if(s[k]=='*') grid[i][k]=-1;
                else grid[i][k]=s[k]-'0';
                dp[i][k]=-1;
            }
        }
        dp[n-1][0]=grid[n-1][0];
        for(int i=n-2; i>=0; i--)
            if(grid[i][0]!=-1) dp[i][0]=dp[i+1][0]+grid[i][0];
            else break;
        for(int i=1; i<m; i++){
            for(int j=0; j<n; j++){
                if(dp[j][i-1]==-1) continue;
                int cnt=dp[j][i-1];
                for(int k=j; k<n; k++)
                    if(grid[k][i]==-1) break;
                    else cnt+=grid[k][i],dp[k][i]=max(dp[k][i],cnt);
                cnt=dp[j][i-1];
                for(int k=j; k>=0; k--)
                    if(grid[k][i]==-1) break;
                    else cnt+=grid[k][i],dp[k][i]=max(dp[k][i],cnt);
            }
        }
        printf("%d\n",dp[n-1][m-1]);
    }
    return 0;
}
