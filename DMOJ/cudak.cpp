#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=20,S=140,INF=1e18;
char ca[N],cb[N],a[N]={0},b[N]={0};
ll dp[N][2][2][S];
ll s,len,mn=INF;

ll dfs(ll i,bool lo,bool hi,ll dig,ll cur){
    if(i==len){
        if(dig==s) mn=min(mn,cur);
        return dig==s;
    }else{
        ll& ret=dp[i][lo][hi][dig];
        if(ret!=-1) return ret;
        ret=0;
        ll l=lo? a[i]:0,r=hi? b[i]:9;
        for(ll d=l; d<=r; d++)
            ret+=dfs(i+1,lo && d==l,hi && d==r,dig+d,cur*10+d);
        return ret;
    }
}

int main(){
    freopen("cudak.in","r",stdin);
    freopen("cudak.out","w",stdout);
    scanf("%s %s %lld",ca,cb,&s);
    len=strlen(cb);
    for(ll i=0; cb[i]; i++) b[i]=cb[i]-'0';
    for(ll i=len-1,k=strlen(ca)-1; k>=0; i--,k--) a[i]=ca[k]-'0';
    memset(dp,-1,sizeof(dp));
    printf("%lld\n",dfs(0,1,1,0,0));
    printf("%lld\n",mn);
    return 0;
}