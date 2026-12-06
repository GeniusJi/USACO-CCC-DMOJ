#include<bits/stdc++.h>
using namespace std;
const int N=105;
int d[N],p[N];

int main(){
    //freopen("tandem.in","r",stdin);
    //freopen("tandem.out","w",stdout);
    int op,n,res=0;
    scanf("%d %d",&op,&n);
    for(int i=0; i<n; i++) scanf("%d",&d[i]);
    for(int i=0; i<n; i++) scanf("%d",&p[i]);
    sort(d,d+n);
    sort(p,p+n);
    if(op==2) reverse(p,p+n);
    for(int i=0; i<n; i++) res+=max(d[i],p[i]);
    printf("%d",res);
    return 0;
}