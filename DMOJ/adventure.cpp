#include<bits/stdc++.h>
using namespace std;
const int N=200005;

int main(){
    freopen("adventure.in","r",stdin);
    freopen("adventure.out","w",stdout);
    int n,m;
    scanf("%d %d",&n,&m);
    if(m>n+1){printf("-1"); return 0;}
    for(int i=1; i<=n-1; i++)
        printf("%d %d\n",i+1,n+(i-1)%m+1);
    printf("%d %d",n+m-1,n+m);
    return 0;
}