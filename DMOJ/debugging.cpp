#include<bits/stdc++.h>
using namespace std;
const int N=1000005;
int seg[N*4]={0};
bool lazy[N*4]={0};

void pdown(int rt,int len){
    if(lazy[rt]){
        lazy[rt<<1]=!lazy[rt<<1],lazy[rt<<1|1]=!lazy[rt<<1|1];
        seg[rt<<1]=(len-len/2)-seg[rt<<1],seg[rt<<1|1]=len/2-seg[rt<<1|1];
        lazy[rt]=0;
    }
}

int upd(int l,int r,int tl,int tr,int rt){
    if(r<tl || tr<l) return seg[rt];
    if(tl<=l && r<=tr){
        lazy[rt]=!lazy[rt];
        return seg[rt]=(r-l+1)-seg[rt];
    }
    pdown(rt,r-l+1);
    int mid=(l+r)/2;
    return seg[rt]=upd(l,mid,tl,tr,rt<<1)+upd(mid+1,r,tl,tr,rt<<1|1);
}

int walk(int l,int r,int val,int rt){
    if(l==r) return l;
    pdown(rt,r-l+1);
    int mid=(l+r)/2;
    if(seg[rt<<1]>=val) return walk(l,mid,val,rt<<1);
    else return walk(mid+1,r,val-seg[rt<<1],rt<<1|1);
}

int main(){
    freopen("debugging.in","r",stdin);
    freopen("debugging.out","w",stdout);
    int n,m,l,a,b;
    scanf("%d %d %d",&n,&m,&l);
    lazy[1]=1,seg[1]=n;
    while(m--){
        scanf("%d %d",&a,&b);
        upd(1,n,a,b,1);
        if(l>seg[1]) printf("AC?\n");
        else printf("%d\n",walk(1,n,l,1));
    }
    return 0;
}