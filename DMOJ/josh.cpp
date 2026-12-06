#include<bits/stdc++.h>
using namespace std;
const int N=1000005,M=500005;
int b[N],last[M];
double dp[N]={0};

int main(){
    freopen("josh.in","r",stdin);
    freopen("josh.out","w",stdout);
    int n;
    double sum=0;
    scanf("%d",&n);
    for(int i=0; i<n; i++){
        scanf("%d",&b[i]);
        last[b[i]]=i;
    }
    if(b[n-1]==b[0]){printf("1"); return 0;}
    for(int i=n-2; i>=0; i--){
        if(b[i]==b[0]) dp[i]=1;
        else if(last[b[i]]!=i) dp[i]=dp[last[b[i]]];
        else dp[i]=1.0/(n-i)*(1+sum);
        sum+=dp[i];
    }
    printf("%lf",sum/n);
    return 0;
}