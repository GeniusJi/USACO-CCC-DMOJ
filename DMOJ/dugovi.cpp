#include<bits/stdc++.h>
using namespace std;
const int N=200005;
int a[N],b[N],deg[N]={0};

int main(){
    freopen("dugovi.in","r",stdin);
    freopen("dugovi.out","w",stdout);
    int n,res=0;
    scanf("%d",&n);
    for(int i=1; i<=n; i++){
        scanf("%d %d",&a[i],&b[i]);
        deg[a[i]]++;
    }
    for(int i=1; i<=n; i++) if(!deg[i])
        for(int u=i; deg[u]<=0; u=a[u]) deg[u]=-1,res+=b[u];
    return 0;
}