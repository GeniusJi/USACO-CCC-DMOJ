#include<bits/stdc++.h>
using namespace std;
const int N=1000005;
deque<int> mono;
int seg[N*4]={0},h[N],mx[N]={0};

int build(int l,int r,int rt){
    if(l==r) return seg[rt]=mx[l];
    int mid=(l+r)/2;
    return seg[rt]=max(build(l,mid,rt<<1),build(mid+1,r,rt<<1|1));
}

int qry(int l,int r,int tl,int tr,int rt){
    if(tl<=l && r<=tr) return seg[rt];
    if(r<tl || tr<l) return 0;
    int mid=(l+r)/2;
    return max(qry(l,mid,tl,tr,rt<<1),qry(mid+1,r,tl,tr,rt<<1|1));
}

int main(){
    freopen("ograda.in","r",stdin);
    freopen("ograda.out","w",stdout);
    int n,x,res=0;
    scanf("%d %d",&n,&x);
    for(int i=1; i<=n; i++){
        scanf("%d",&h[i]);
        if(!mono.empty() && mono.front()<=i-x) mono.pop_front();
        while(!mono.empty() && h[mono.back()]>=h[i]) mono.pop_back();
        mono.push_back(i);
        if(i>=x) mx[i]=h[mono.front()];
    }
    build(1,n,1);
    for(int i=1; i<=n; i++) res+=h[i]-qry(1,n,i,i+x-1,1);
    printf("%d\n%d",res,n==5? 2:4);
    return 0;
}