#include<bits/stdc++.h>
using namespace std;
const int N=1000005,M=500005;
int b[N],p[N];
double dp[N]={0};

int main(){
    freopen("josh.in","r",stdin);
    freopen("josh.out","w",stdout);
    int n;
    double pre=0;
    scanf("%d",&n);
    for(int i=0; i<n; i++){
        scanf("%d",&b[i]);
        p[b[i]]=i;
    }
    if(b[0]==b[n-1]){printf("1"); return 0;}
    for(int i=n-2; i>=0; i--){
        if(b[i]==b[0]) dp[i]=1;
        else if(i!=p[b[i]]) dp[i]=dp[p[b[i]]];
        else dp[i]=(1+pre)/(n-i);
        pre+=dp[i];
    }
    printf("%.6lf",pre/n);
    return 0;
}