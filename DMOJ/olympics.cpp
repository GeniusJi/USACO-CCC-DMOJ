#include<bits/stdc++.h>
using namespace std;
const int N=5005;
vector<int> m[N];
int t[N],r[N],dp[N],cnt[N]={0};
queue<int> q,topo;

int main(){
    freopen("olympics.in","r",stdin);
    freopen("olympics.out","w",stdout);
    int n,res=0;
    scanf("%d",&n);
    for(int i=1,c; i<=n; i++){
        scanf("%d %d",&t[i],&r[i]);
        if(!r[i]){dp[i]=t[i]; q.push(i);}
        for(int k=0; k<r[i]; k++){
            scanf("%d",&c);
            m[c].push_back(i);
            cnt[c]++;
        }
    }
    while(!q.empty()){
        int u=q.front();
        q.pop();
        topo.push(u);
        for(int v:m[u]){
            r[v]--;
            if(!r[v]) q.push(v);
        }
    }
    while(!topo.empty()){
        int u=topo.front();
        topo.pop();
        for(int v:m[u]) dp[v]=max(dp[v],dp[u]+t[v]);
    }
    for(int i=1; i<=n; i++)
        if(!cnt[i]) res=max(res,dp[i]);
    printf("%d\n",res);
    return 0;
}