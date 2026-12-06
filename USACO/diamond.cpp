#include<bits/stdc++.h>
using namespace std;
const int N=50005;
int s[N],len[N],suf[N]={0};

int main(){
    freopen("diamond.in","r",stdin);
    freopen("diamond.out","w",stdout);
    int n,k,res=0;
    scanf("%d %d",&n,&k);
    for(int i=0; i<n; i++) scanf("%d",&s[i]);
    sort(s,s+n);
    for(int l=0,r=0; l<n; l++){
        while(s[r]-s[l]<=k && r<n) r++;
        len[l]=r-l;
    }
    for(int i=n-1; i>=0; i--) suf[i]=max(suf[i+1],len[i]);
    for(int i=0; i<n; i++){
        int l=len[i];
        if(l<n) l+=suf[i+l];
        res=max(res,l);
    }
    printf("%d",res);
    return 0;
}