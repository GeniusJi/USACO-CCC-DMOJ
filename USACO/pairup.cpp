#include<bits/stdc++.h>
using namespace std;
const int N=100005;
struct cow{
    int x,y;
}c[N];

bool cmp(cow a,cow b){return a.y<b.y;}

int main(){
    freopen("pairup.in","r",stdin);
    freopen("pairup.out","w",stdout);
    int n,res=0;
    scanf("%d",&n);
    for(int i=0,x,y; i<n; i++){
        scanf("%d %d",&x,&y);
        c[i]={x,y};
    }
    sort(c,c+n,cmp);
    for(int l=0,r=n-1; l<=r;){
        int t=min(c[l].x,c[r].x);
        if(l==r) t/=2;
        res=max(res,c[l].y+c[r].y);
        c[l].x-=t,c[r].x-=t;
        if(!c[l].x) l++;
        if(!c[r].x) r--;
    }
    printf("%d",res);
    return 0;
}