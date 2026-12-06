#include<bits/stdc++.h>
using namespace std;
const int N=2000005,INF=1e9+7;
char s[N];
int prea[N]={0},preb[N]={0};
int cnta=0,cntb=0;

int cal(int l1,int r1,int l2,int r2){
    return cnta-(prea[r1]-prea[l1-1])+cntb-(preb[r2]-preb[l2-1])
           -min(preb[r1]-preb[l1-1],prea[r2]-prea[l2-1]);
}

int main(){
    freopen("swapping.in","r",stdin);
    freopen("swapping.out","w",stdout);
    scanf("%s",s+1);
    int n=strlen(s+1),res=INF;
    for(int i=1; i<=n; i++)
        s[i+n]=s[i],cnta+=(s[i]=='A'),cntb+=(s[i]=='B');
    for(int i=1; i<=n*2; i++) prea[i]=(s[i]=='A')+prea[i-1],preb[i]=(s[i]=='B')+preb[i-1];
    for(int i=1; i<=n; i++){
        int ab=cal(i,i+cnta-1,i+cnta,i+cnta+cntb-1);
        int ba=cal(i+cntb,i+cnta+cntb-1,i,i+cntb-1);
        res=min(res,min(ab,ba));
    }
    printf("%d",res);
    return 0;
}