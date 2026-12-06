#include<bits/stdc++.h>
using namespace std;
const int N=100005,M=105;
int a[M];
bool dp[N]={0};

int main(){
    freopen("stones.in","r",stdin);
    freopen("stones.out","w",stdout);
    int n,k;
    scanf("%d %d",&n,&k);
    for(int i=0; i<n; i++) scanf("%d",&a[i]);
    for(int i=1; i<=k; i++)
        for(int j=0; j<n; j++)
            if(i-a[j]>=0 && !dp[i-a[j]]){dp[i]=1; break;}
    printf(dp[k]? "First":"Second");
    return 0;
}