#include<bits/stdc++.h>
using namespace std;
const int N=1000005;
int dp[N]={0};

int main(){
    freopen("fourfives.in","r",stdin);
    freopen("fourfives.out","w",stdout);
    int n,cnt=0;
    scanf("%d",&n);
    for(int i=0; 4*i<=n; i++)
        if((n-4*i)%5==0) cnt++;
    printf("%d",cnt);
    return 0;
}