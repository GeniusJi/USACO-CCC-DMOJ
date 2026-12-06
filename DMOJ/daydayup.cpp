#include<bits/stdc++.h>
using namespace std;
const int N=105;
int t[N];

int main(){
    freopen("daydayup.in","r",stdin);
    freopen("daydayup.out","w",stdout);
    int n,x,m;
    scanf("%d %d %d",&n,&x,&m);
    for(int i=0; i<n; i++) scanf("%d",&t[i]);
    sort(t,t+n,greater<int>());
    printf("%d",t[m-1]<x? x-t[m-1]:0);
    return 0;
}