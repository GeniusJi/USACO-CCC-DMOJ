#include<bits/stdc++.h>
using namespace std;
const int N=1000005;
int a[N];

int main(){
    freopen("average.in","r",stdin);
    freopen("average.out","w",stdout);
    int n,q,l,r;
    scanf("%d %d",&n,&q);
    for(int i=1; i<=n; i++) scanf("%d",&a[i]);
    for(int i=2; i<=n; i++) a[i]+=a[i-1];
    a[0]=0;
    while(q--){
        scanf("%d %d",&l,&r);
        printf("%d\n",(a[r]-a[l-1])/(r-l+1));
    }
    return 0;
}