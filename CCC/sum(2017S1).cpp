#include<bits/stdc++.h>
using namespace std;
const int N=100005;
int t1[N],t2[N];

int main(){
    //freopen("sum.in","r",stdin);
    //freopen("sum.out","w",stdout);
    int n,i;
    scanf("%d",&n);
    for(i=1; i<=n; i++) scanf("%d",&t1[i]);
    for(i=1; i<=n; i++) scanf("%d",&t2[i]);
    for(i=2; i<=n; i++) t1[i]+=t1[i-1];
    for(i=2; i<=n; i++) t2[i]+=t2[i-1];
    for(i=n; i>0; i--)
        if(t1[i]==t2[i]) break;
    printf("%d",i);
    return 0;
}