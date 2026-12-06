#include<bits/stdc++.h>
using namespace std;
const int N=500005;
int a[N],b[N],cnt[N*2]={0};
int k;

int dis(int x,int y){
    if(x<=y) return y-x;
    else return k-x+y;
}

int main(){
    //freopen("cycle.in","r",stdin);
    //freopen("cycle.out","w",stdout);
    int n,mx=0,res=0;
    scanf("%d %d",&n,&k);
    for(int i=1,c; i<=k; i++){
        scanf("%d",&c);
        a[c]=i;
    }
    for(int i=1,c; i<=k; i++){
        scanf("%d",&c);
        b[c]=i;
    }
    for(int i=1; i<=n; i++)
        if(a[i] && b[i]) cnt[dis(a[i],b[i])]++,cnt[dis(a[i],k-b[i]+1)+k]++;
        else if(!a[i] && !b[i]) res++;
    for(int i=0; i<2*k; i++) mx=max(mx,cnt[i]);
    printf("%d",res+mx);
    return 0;
}