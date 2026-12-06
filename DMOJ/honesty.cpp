#include<bits/stdc++.h>
using namespace std;
const int N=1000005,INF=1061109567;
map<int,pair<int,int>> rec;
int seg[N*4],lazy[N*4]={0};

void pushdown(int rt){
    if(lazy[rt]!=INF){
        lazy[rt<<1|1]=lazy[rt<<1]=lazy[rt];
        seg[rt<<1|1]=seg[rt<<1]=lazy[rt];
        lazy[rt]=0;
    }
}

void update(int l,int r,int tl,int tr,int val,int rt){
    if(tl<=l && r<=tr){seg[rt]=lazy[rt]=val; return;}
    if(tr<l || r<tl) return;
    pushdown(rt);
    int mid=(r+l)/2;
    update(l,mid,tl,tr,val,rt<<1);
    update(mid+1,r,tl,tr,val,rt<<1|1);
    seg[rt]=min(seg[rt<<1],seg[rt<<1|1]);
}

int query(int l,int r,int tl,int tr,int rt){
    if(tl<=l && r<=tr) return seg[rt];
    if(tr<l || r<tl) return INF;
    pushdown(rt);
    int mid=(l+r)/2;
    return min(query(l,mid,tl,tr,rt<<1),query(mid+1,r,tl,tr,rt<<1|1));
}

int main(){
    freopen("honesty.in","r",stdin);
    freopen("honesty.out","w",stdout);
    int n,m,l,r,x;
    scanf("%d %d",&n,&m);
    memset(seg,0x3f,sizeof(seg));
    memset(lazy,0x3f,sizeof(lazy));
    for(int i=1; i<=m; i++){
        scanf("%d %d %d",&l,&r,&x);
        if(query(1,n,l,r,1)<x){printf("%d",i); return 0;}
        update(1,n,l,r,x,1);
        if(!rec.count(x)) rec[x].first=l,rec[x].second=r;
        else{
            rec[x].first=max(rec[x].first,l),rec[x].second=min(rec[x].second,r);
            if(rec[x].first>rec[x].second){printf("%d",i); return 0;}
        }
    }
    printf("0");
    return 0;
}