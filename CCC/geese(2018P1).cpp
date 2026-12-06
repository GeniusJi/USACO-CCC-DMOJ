#include<bits/stdc++.h>
using namespace std;
const int N=1005;
char s[N],t[N];
int a[N],b[N],dp[N][N]={0};

bool check(int i,int k){
    if(s[i]-t[k]==0) return false;
    if(s[i]=='W') return a[i]>b[k];
    else return a[i]<b[k];
}

int main(){
    freopen("geese.in","r",stdin);
    freopen("geese.out","w",stdout);
    int n;
    scanf("%d %s",&n,s+1);
    for(int i=1; i<=n; i++) scanf("%d",&a[i]);
    scanf("%s",t+1);
    for(int i=1; i<=n; i++) scanf("%d",&b[i]);
    for(int i=1; i<=n; i++)
        for(int k=1; k<=n; k++){
            dp[i][k]=max(dp[i-1][k],dp[i][k-1]);
            if(check(i,k)) dp[i][k]=max(dp[i][k],dp[i-1][k-1]+a[i]+b[k]);
            //cout<<i<<" "<<k<<" "<<dp[i][k]<<endl;
        }
    printf("%d",dp[n][n]);
    return 0;
}