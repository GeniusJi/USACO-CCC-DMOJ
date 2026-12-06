#include<bits/stdc++.h>
using namespace std;
const int N=200005,M=10;
int seg[N*4]={0};
char op[M];

void upd(int l,int r,int tar,int rt){
    if(tar<l || r<tar) return;
    if(l==r) seg[rt]=1-seg[rt];
    else{
        int mid=(l+r)/2;
        upd(l,mid,tar,rt<<1);
        upd(mid+1,r,tar,rt<<1|1);
        seg[rt]=seg[rt<<1]+seg[rt<<1|1];
    }
}

int qry(int l,int r,int tl,int tr,int rt){
    if(tl<=l && r<=tr) return seg[rt];
    if(tr<l || r<tl) return 0;
    int mid=(l+r)/2;
    return qry(l,mid,tl,tr,rt<<1)+qry(mid+1,r,tl,tr,rt<<1|1);
}

int main(){
    freopen("lightbulbs.in","r",stdin);
    freopen("lightbulbs.out","w",stdout);
    int n,q,l,r;
    scanf("%d %d",&n,&q);
    while(q--){
        scanf("%s %d",op,&l);
        if(op[1]=='O') upd(1,n,l,1);
        else if(op[1]=='N'){
            scanf("%d",&r);
            printf("%d\n",qry(1,n,l,r,1));
        }else{
            scanf("%d",&r);
            printf("%d\n",(r-l+1)-qry(1,n,l,r,1));
        }
    }
    return 0;
}