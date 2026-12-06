#include<bits/stdc++.h>
using namespace std;
const int N=1000005;
char s[N];
int pres[N*2],preg[N*2],sufs[N*2],sufg[N*2];

int main(){
    freopen("chain.in","r",stdin);
    freopen("chain.out","w",stdout);
    int n,res=0;
    scanf("%d %s",&n,s);
    pres[0]=(s[0]!='g'),preg[0]=(s[0]!='s'),sufs[2*n-1]=(s[n-1]!='g'),preg[2*n-1]=(s[n-1]!='s');
    for(int i=0; i<2*n; i++)
        pres[i]=(s[i%n]!='g'? pres[i-1]+1:0),preg[i]=(s[i%n]!='s'? preg[i-1]+1:0);
    for(int i=2*n-2; i>=0; i--)
        sufs[i]=(s[i%n]!='g'? sufs[i+1]+1:0),sufg[i]=(s[i%n]!='s'? sufg[i+1]+1:0);
    for(int i=0; i<n; i++)
        res=max(res,min(max(pres[i],preg[i])+max(sufs[i+1],sufg[i+1]),n));
    printf("%d",res);
    return 0;
}