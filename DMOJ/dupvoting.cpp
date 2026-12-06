#include<bits/stdc++.h>
using namespace std;

int main(){
    freopen("dupvoting.in","r",stdin);
    freopen("dupvoting.out","w",stdout);
    int p,u,r1,r2,res=0;
    scanf("%d %d %d %d",&p,&u,&r1,&r2);
    for(int i=1; i<=u; i++)
        for(int j=1; j<=u; j++){
            int k=u-i-j;
            if((k<0) || ((i*2+j-k)!=p)) continue;
            if(((i*r1)==(j*r2)) || ((i*r1)==(k*r2)) || ((j*r1)==(k*r2)) ||
               ((i*r2)==(j*r1)) || ((i*r2)==(k*r1)) || ((j*r2)==(k*r1))) res++;
        }
    printf("%d",res);
    return 0;
}