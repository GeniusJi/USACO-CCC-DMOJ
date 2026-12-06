#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=3005;
int a[N][N],buf[N][N];

int main(){
    freopen("triangle.in","r",stdin);
    freopen("triangle.out","w",stdout);
    int n,k,cur=1,dc;
    scanf("%d %d",&n,&k);
    for(int i=0; i<n; i++)
        for(int j=0; j<=i; j++) scanf("%d",&a[i][j]);
    while(cur<k){
        if(cur==1) dc=2;
        else dc=min(k,cur*3/2);
        int diff=dc-cur;
        for(int i=0; i<n-dc+1; i++)
            for(int j=0; j<=i; j++)
                buf[i][j]=max(a[i][j],max(a[i+diff][j],a[i+diff][j+diff]));
        memcpy(a,buf,sizeof(a));
        cur=dc;
    }
    ll res=0;
    for(int i=0; i<n-k+1; i++)
        for(int j=0; j<=i; j++) res+=a[i][j];
    printf("%lld",res);
    return 0;
}