#include<bits/stdc++.h>
using namespace std;
const int N=1000005;
int a[N];

int main(){
    freopen("alone.in","r",stdin);
    freopen("alone.out","w",stdout);
    int n,m,k,res=0;
    scanf("%d %d %d",&n,&m,&k);
    for(int i=1; i<=n; i++) scanf("%d",&a[i]);
    a[0]=0,a[n+1]=m+1;
    for(int i=1; i<=n+1; i++)
        if(i==1) res=max(res,min(a[2],a[1]+k)-1);
        else if(i==n+1) res=max(res,m-max(a[n-1],a[n]-k));
        else res=max(res,a[i]-a[i-1]-1+max(a[i-1]-max(a[i-2],a[i-1]-k),min(a[i+1],a[i]+k)-a[i]));
    printf("%d",res);
    return 0;
}