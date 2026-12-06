#include<bits/stdc++.h>
using namespace std;
const int INF=1e9+9;

int main(){
    freopen("tally.in","r",stdin);
    freopen("tally.out","w",stdout);
    int n,mn=INF,cnt=0;
    scanf("%d",&n);
    if(n<1000){printf("%d",n); return 0;}
    int t=n,d=0;
    while(t>0) mn=min(mn,t%10),cnt++,t/=10;
    for(int i=0; i<cnt; i++) d=d*10+mn;
    printf("%d",(n-d)+mn); 
    return 0;
}