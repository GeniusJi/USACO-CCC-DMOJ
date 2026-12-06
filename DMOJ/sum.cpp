#include<bits/stdc++.h>
using namespace std;
const int N=10000005;
int seg[N*4];
int res=0,n;

void dfs(int l,int r,int rt,int sum){
    if(l==r){
        res+=seg[rt]*l;
    }else{
        int mid=(l+r)/2+1,lc=rt<<1,rc=rt<<1|1;
        printf("? %d",mid);
        scanf("%d",&n);
        seg[rc]=n-sum,seg[lc]=seg[rt]-seg[rc];
        if(seg[lc]!=0) dfs(l,mid-1,lc,sum+seg[rc]);
        if(seg[rc]!=0) dfs(mid,r,rc,sum);
    }
}

int main(){
    //freopen("sum.in","r",stdin);
    //freopen("sum.out","w",stdout);
    scanf("%d",&n);
    seg[1]=n;
    dfs(0,N,1,0);
    printf("! %d",res);
    return 0;
}