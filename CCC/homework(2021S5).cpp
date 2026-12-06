#include<bits/stdc++.h>
using namespace std;
const int N=150005;
struct{int x,y,z;} r[N];
int res[N],dif[20][N]={0},seg[N*4];

int lcm(int x,int y){return x*y/__gcd(x,y);}

void build(int l,int r,int rt){
    if(l==r){
        seg[rt]=res[l];
    }else{
        int mid=(l+r)>>1;
        build(l,mid,rt*2);
        build(mid+1,r,rt*2+1);
        seg[rt]=__gcd(seg[rt*2],seg[rt*2+1]);
    }
}

int query(int tl,int tr,int l,int r,int rt){
    if(tl<=l && r<=tr) return seg[rt];
    if(r<tl || tr<l) return 0;
    int mid=(l+r)>>1,resl=query(tl,tr,l,mid,rt*2),resr=query(tl,tr,mid+1,r,rt*2+1);
    return __gcd(resl,resr);
}

int main(){
    //freopen("homework.in","r",stdin);
    //freopen("homework.out","w",stdout);
    int n,m,i;
    scanf("%d %d",&n,&m);
    fill(res,res+n+1,1);
    for(int i=0; i<m; i++){
        scanf("%d %d %d",&r[i].x,&r[i].y,&r[i].z);
        dif[r[i].z][r[i].x]++,dif[r[i].z][r[i].y+1]--;
    }
    for(int i=1; i<=n; i++)
        for(int k=1; k<=16; k++){
            dif[k][i]+=dif[k][i-1];
            if(dif[k][i]>0) res[i]=lcm(res[i],k);
        }
    build(1,n,1);
    for(i=0; i<m; i++)
        if(query(r[i].x,r[i].y,1,n,1)!=r[i].z) break;
    if(i<m) printf("Impossible");
    else
        for(int i=1; i<=n; i++) printf("%d ",res[i]);
    return 0;
}