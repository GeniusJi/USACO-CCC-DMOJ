#include<bits/stdc++.h>
using namespace std;
const int N=20005,INF=1e9;
int pre[N],dp[N];
int r,c,m;

int val(int x,int y){return (x*c+y)%m+1;}

int main(){
    freopen("connecting.in","r",stdin);
    freopen("connecting.out","w",stdout);
    scanf("%d %d %d",&r,&c,&m);
    int mn=INF;
    for(int i=0; i<c; i++) dp[i]=val(0,i);
    for(int i=1; i<r; i++){
        memcpy(pre,dp,sizeof(pre));
        dp[0]=min(pre[0],pre[1])+val(i,0);
        dp[c-1]=min(pre[c-1],pre[c-2])+val(i,c-1);
        for(int k=1; k<c-1; k++)
            dp[k]=min(min(pre[k-1],pre[k]),pre[k+1])+val(i,k);
    }
    for(int i=0; i<c; i++) mn=min(mn,dp[i]);
    printf("%d",mn);
    return 0;
}