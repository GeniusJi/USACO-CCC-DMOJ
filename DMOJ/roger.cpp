#include<bits/stdc++.h>
using namespace std;
const int N=50005,INF=1e9;
int s[N],mx[N*4],mn[N*4];

void build(int l,int r,int rt){
    if(l==r){
        mx[rt]=s[l],mn[rt]=s[l];
    }else{
        int mid=(l+r)>>1;
        build(l,mid,rt*2);
        build(mid+1,r,rt*2+1);
        mx[rt]=max(mx[rt*2],mx[rt*2+1]),mn[rt]=min(mn[rt*2],mn[rt*2+1]);
    }
}

pair<int,int> query(int a,int b,int l,int r,int rt){
    if(a<=l && r<=b) return {mx[rt],mn[rt]};
    if(r<a || b<l) return {0,INF};
    int mid=(l+r)>>1;
    pair<int,int> resl=query(a,b,l,mid,rt*2),resr=query(a,b,mid+1,r,rt*2+1);
    return {max(resl.first,resr.first),min(resl.second,resr.second)};
}

int main(){
    freopen("roger.in","r",stdin);
    freopen("roger.out","w",stdout);
    int n,q,a,b;
    scanf("%d %d",&n,&q);
    for(int i=1; i<=n; i++) scanf("%d",&s[i]);
    build(1,n,1);
    while(q--){
        scanf("%d %d",&a,&b);
        pair<int,int> res=query(a,b,1,n,1);
        printf("%d\n",res.first-res.second);
    }
    return 0;
}