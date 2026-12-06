#include<bits/stdc++.h>
using namespace std;
const int N=1000005;
int h[N];

int main(){
    freopen("circle.in","r",stdin);
    freopen("circle.out","w",stdout);
    int n,res=0;
    scanf("%d",&n);
    for(int i=0; i<n; i++) scanf("%d",&h[i]);
    for(int i=n/2-1; i>=0; i--) res+=(h[i]==h[i+n/2])*2;
    printf("%d",res);
    return 0;
}