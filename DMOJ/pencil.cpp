#include<bits/stdc++.h>
using namespace std;

int main(){
    freopen("pencil.in","r",stdin);
    freopen("pencil.out","w",stdout);
    int n,k,x,y;
    scanf("%d %d %d %d",&n,&k,&x,&y);
    if(n>k) printf("%d",k*x+(n-k)*y);
    else printf("%d",n*x);
    return 0;
}