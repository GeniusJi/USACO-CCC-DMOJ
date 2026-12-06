#include<bits/stdc++.h>
using namespace std;
const int N=10005;
struct{int x,y,w,h;} rec[N];

int main(){
    freopen("dan.in","r",stdin);
    freopen("dan.out","w",stdout);
    int n,p,q,res=-1;
    scanf("%d",&n);
    for(int i=0; i<n; i++) scanf("%d %d %d %d",&rec[i].x,&rec[i].y,&rec[i].w,&rec[i].h);
    scanf("%d %d",&p,&q);
    for(int i=0; i<n; i++)
        if(rec[i].x<=p && p<=rec[i].x+rec[i].w && rec[i].y<=q && q<=rec[i].y+rec[i].h) res=i+1;
    printf("%d",res);
    return 0;
}