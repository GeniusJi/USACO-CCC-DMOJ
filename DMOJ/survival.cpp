#include<bits/stdc++.h>
using namespace std;
const int N=100005;
int cnt[N]={0};

int main(){
    freopen("survival.in","r",stdin);
    freopen("survival.out","w",stdout);
    int n,t,m,res=0;
    scanf("%d %d %d",&n,&t,&m);
    for(int i=0,c; i<m; i++){
        scanf("%d",&c);
        cnt[c]++;
    }
    for(int i=1; i<=n; i++)
        if((t-m+cnt[i])>0) res++;
    printf("%d",res);
    return 0;
}