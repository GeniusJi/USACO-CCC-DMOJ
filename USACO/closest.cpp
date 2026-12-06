#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=200005;
pair<ll,ll> f[N*2];
priority_queue<ll> q;

int main(){
    //freopen("closest.in","r",stdin);
    //freopen("closest.out","w",stdout);
    ll k,m,n,sum=0,pre,i,res=0;
    scanf("%lld %lld %lld",&k,&m,&n);
    for(i=0; i<k; i++) scanf("%lld %lld",&f[i].first,&f[i].second);
    for(i=0; i<m; i++){
        scanf("%lld",&f[i+k].first);
        f[i+k].second=-1;
    }
    sort(f,f+k+m);
    for(i=0; i<k+m && f[i].second!=-1; i++) sum+=f[i].second;
    q.push(sum);
    pre=i++,sum=0;
    for(; i<k+m; i++){
        if(f[i].second==-1){
            ll len=f[i].first-f[pre].first,r=pre+1,cnt=0,cur=0;
            for(ll l=pre+1; l<i; l++){
                while(r<i && (f[r].first-f[l].first)*2<len) cnt+=f[r++].second;
                cur=max(cur,cnt),cnt-=f[l].second;
            }
            q.push(cur);
            q.push(sum-cur);
            pre=i,sum=0;
        }else sum+=f[i].second;
    }
    q.push(sum);
    while(n-- && !q.empty()){
        res+=q.top();
        q.pop();
    }
    printf("%lld",res);
    return 0;
}