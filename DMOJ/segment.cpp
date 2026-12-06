#include<bits/stdc++.h>
using namespace std;
const int N=1000005;
struct line{int l,r;} ln[N];

bool fun(line a,line b){return a.r<b.r;}

int main(){
    freopen("segment.in","r",stdin);
    freopen("segment.out","w",stdout);
    int n;
    scanf("%d",&n);
    for(int i=0; i<n; i++) scanf("%d %d",&ln[i].l,&ln[i].r);
    sort(ln,ln+n,fun);
    int p=ln[0].r,cnt=1;
    for(int i=1; i<n; i++){
        if(ln[i].l<p) continue;
        else p=ln[i].r,cnt++;
    }
    printf("%d",cnt);
    return 0;
}