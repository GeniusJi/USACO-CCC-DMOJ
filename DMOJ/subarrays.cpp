#include<bits/stdc++.h>
using namespace std;
const int N=400005,M=20;
int pre[N]={0},nxt[N][M];
unordered_map<int,int> pos;

int main(){
    freopen("subarrays.in","r",stdin);
    freopen("subarrays.out","w",stdout);
    int n,q,l,r,a;
    scanf("%d",&n);
    for(int i=1; i<=n; i++){
        scanf("%d",&a);
        pre[i]=pre[i-1]+a;
    }
    nxt[n+1][0]=N-1;
    fill(nxt[N-1],nxt[N-1]+M,N-1);
    for(int i=n; i>=0; i--){
        if(!pos.count(pre[i])) nxt[i][0]=nxt[i+1][0];
        else nxt[i][0]=min(nxt[i+1][0],pos[pre[i]]);
        pos[pre[i]]=i;
        for(int k=1; k<M; k++) nxt[i][k]=nxt[nxt[i][k-1]][k-1];
    }
    scanf("%d",&q);
    while(q--){
        scanf("%d %d",&l,&r);
        int res=0,p=l-1;
        for(int k=M-1; k>=0; k--)
            if(nxt[p][k]<=r) p=nxt[p][k],res+=1<<k;
        printf("%d\n",res);
    }
    return 0;
}