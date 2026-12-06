#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=20,M=3000;
ll l[N],r[N],dp[N][2][2][M];
ll len;

ll lcm(ll x,ll y){return x*y/__gcd(x,y);}

ll dfs(ll dep,ll lo,ll hi,ll val,ll num){
    if(dep==len) return (num%val==0);
    if(dp[dep][lo][hi][val]!=-1) return dp[dep][lo][hi][val];
    ll x=(lo? l[dep]:9),y=(hi? r[dep]:9),ret=0;
    for(ll i=x; i<=y; i++)
        ret+=dfs(dep+1,lo && i==x,hi && i==y,i==0? val:lcm(val,i),num*10+i);
    return dp[dep][lo][hi][val]=ret;
}

int main(){
    freopen("pretty.in","r",stdin);
    freopen("pretty.out","w",stdout);
    ll t;
    cin>>t;
    while(t--){
        string cl,cr;
        cin>>cl>>cr;
        len=cr.size();
        for(ll i=0; i<len; i++) r[i]=cr[i]-'0';
        for(ll i=len-1,j=cl.length()-1; i>=0; i--,j--) l[i]=cl[j]-'0';
        memset(dp,-1,sizeof(dp));
        cout<<dfs(0,1,1,1,0)<<endl;
    }
    return 0;
}