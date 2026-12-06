#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=100005,K=205,INF=1e18;
int a[N],rec[N][K],mono[N];
ll dp[N],buf[N],s[N]={0};

double slope(int j,int k){
    if(s[j]==s[k]) return -INF;
    else return 1.0*((dp[j]-s[j]*s[j])-(dp[k]-s[k]*s[k]))/(s[k]-s[j]);
}

int main(){
    freopen("split.in","r",stdin);
    freopen("split.out","w",stdout);
    int n,k;
    scanf("%d %d",&n,&k);
    for(int i=1; i<=n; i++){
        scanf("%d",&a[i]);
        s[i]=s[i-1]+a[i];
    }
    for(int t=1; t<=k; t++){
        int l=1,r=1;
        mono[1]=0;
        for(int i=1; i<=n; i++){
            while(l<r && slope(mono[l],mono[l+1])<=s[i]) l++;
            buf[i]=dp[mono[l]]+s[mono[l]]*(s[i]-s[mono[l]]),rec[i][t]=mono[l];
            while(l<r && slope(mono[r-1],mono[r])>=slope(mono[r],i)) r--;
            mono[++r]=i;
        }
        memcpy(dp,buf,sizeof(dp));
    }
    printf("%lld\n",dp[n]);
    for(int p=n,i=k; i>0; i--){
        p=rec[p][i];
        printf("%d ",p);
    }
    return 0;
}