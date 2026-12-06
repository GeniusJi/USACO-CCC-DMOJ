#include<bits/stdc++.h>
using namespace std;
const int N=200005;
int a1[N]={0},a2[N]={0},buf[N][2];

int main(){
    freopen("update.in","r",stdin);
    freopen("update.out","w",stdout);
    int n,q,op,l,r,p=0;
    scanf("%d %d",&n,&q);
    while(q--){
        scanf("%d %d %d",&op,&l,&r);
        if(op==1) a1[l]++,a1[r+1]--;
        else a2[l]++,a2[r+1]--,buf[p][0]=l,buf[p++][1]=r;
    }
    for(int i=2; i<=n; i++) a1[i]+=a1[i-1],a2[i]+=a2[i-1];
    for(int i=0; i<p; i++) a2[buf[i][1]+1]-=(buf[i][1]-buf[i][0]+1);
    for(int i=2; i<=n; i++) a2[i]+=a2[i-1];
    for(int i=1; i<=n; i++) printf("%d ",a1[i]+a2[i]);
    return 0;
}