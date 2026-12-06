#include<bits/stdc++.h>
using namespace std;
const int N=1005;
int b[N];
int buf;

bool cmp(int a,int b){
    return (a%buf)>(b%buf);
}

int main(){
    freopen("berry.in","r",stdin);
    freopen("berry.out","w",stdout);
    int n,k,mx=0,res=0;
    scanf("%d %d",&n,&k);
    for(int i=0; i<n; i++){
        scanf("%d",&b[i]);
        mx=max(mx,b[i]);
    }
    for(int i=1; i<=mx; i++){
        int cnt=0;
        for(int j=0; j<n; j++) cnt+=(b[j]/i);
        if(cnt>=k) res=max(res,(k/2)*i);
        else{
            buf=i;
            sort(b,b+n,cmp);
            int ext=(cnt-k/2)*i;
            for(int j=0; j<n && j+cnt<k; j++) ext+=(b[j]%i);
            res=max(res,ext);
        }
    }
    printf("%d",res);
    return 0;
}