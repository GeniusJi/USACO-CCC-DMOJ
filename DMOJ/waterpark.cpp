#include<bits/stdc++.h>
using namespace std;
const int N=10005;
char m[N][N]={0};
int dp[N];

int main(){
    freopen("waterpark.in","r",stdin);
    freopen("waterpark.out","w",stdout);
    int n,x,y;
    scanf("%d",&n);
    while(1){
        scanf("%d %d",&x,&y);
        if(!(x || y)) break;
        m[x][y]=1;
    }
    dp[1]=1;
    for(int i=2; i<=n; i++)
        for(int k=1; k<i; k++)
            if(m[k][i]) dp[i]+=dp[k];
    printf("%d",dp[n]);
    return 0;
}