#include<bits/stdc++.h>
using namespace std;
const int N=1000005;
int a[N];

int main(){
    freopen("multiple.in","r",stdin);
    freopen("multiple.out","w",stdout);
    int n,k;
    scanf("%d %d",&n,&k);
    for(int i=1; i<=n; i++) scanf("%d",&a[i]);
    for(int i=2; i<=n; i++) a[i]+=a[i-1];
    a[0]=0;
    for(int len=n; len>0; len--)
        for(int l=1; (l+len-1)<=n; l++){
            int r=l+len-1;
            if(!((a[r]-a[l-1])%k)){printf("%d",len); return 0;}
        }
    printf("-1");
    return 0;
}