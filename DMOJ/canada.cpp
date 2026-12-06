#include<bits/stdc++.h>
using namespace std;
const int N=750005,INF=1e9+5;
char s[N];
int pre[N];

int main(){
    freopen("canada.in","r",stdin);
    freopen("canada.out","w",stdout);
    int t,n;
    scanf("%d",&t);
    while(t--){
        int res=INF;
        scanf("%d %s",&n,s+1);
        pre[0]=0;
        for(int i=1; i<=n; i++) pre[i]=pre[i-1]+(s[i]=='W');
        for(int l=1; l<n; l++)
            for(int r=l+2; r<=n; r++)
                res=min(res,pre[n]+2*(pre[l]-pre[r-1])+r-l-1);
        printf("%d\n",res);
    }
    return 0;
}