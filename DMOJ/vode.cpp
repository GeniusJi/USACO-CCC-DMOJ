#include<bits/stdc++.h>
using namespace std;
const int N=5005;
int dp[N][N];
bool t[N];

bool check(int l,int r,int val,int id){return ((r-l+1)*(!val)-(dp[id][l]-dp[id][r+1]))!=0;}

int main(){
    freopen("vode.in","r",stdin);
    freopen("vode.out","w",stdout);
    int n,m,k;
    scanf("%d %d %d",&n,&m,&k);
    for(int i=0; i<n; i++) scanf("%d",&t[i]);
    for(int j=m-2; j>=0; j--)
        for(int i=0; i<n; i++)
            dp[i][j]=check(j+1,j+k,!(t[i]^t[(i+1)%n]),(i+1)%n)+dp[i][j+1];
    for(int i=0; i<n; i++)
        if(check(0,0,1,i)) printf("%d ",t[i]);
        else printf("%d ",!t[i]);
    return 0;
}