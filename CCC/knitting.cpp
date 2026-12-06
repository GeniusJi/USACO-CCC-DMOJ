#include<bits/stdc++.h>
using namespace std;
const int N=1000005;
int nx[N],pr[N];

int main(){
    freopen("knitting.in","r",stdin);
    freopen("knitting.out","w",stdout);
    int n,q,l,r,k;
    scanf("%d %d",&n,&q);
    for(int i=1; i<=n; i++) nx[i]=i+1,pr[i]=i-1;
    nx[0]=1,pr[n+1]=n;
    while(q--){
        scanf("%d %d %d",&l,&r,&k);
        nx[pr[l]]=nx[r],pr[nx[r]]=pr[l],nx[r]=nx[k],pr[nx[k]]=r,nx[k]=l,pr[l]=k;
    }
    for(int i=nx[0]; i<=n; i=nx[i]) printf("%d ",i);
    return 0;
}