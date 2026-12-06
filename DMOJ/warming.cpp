#include<bits/stdc++.h>
using namespace std;
const int N=200005;
int t[N],d[N],pre[N];

int main(){
    freopen("warming.in","r",stdin);
    freopen("warming.out","w",stdout);
    int n,x,res=0;
    scanf("%d %d",&n,&x);
    for(int i=0; i<n; i++) scanf("%d",&t[i]);
    memset(d,0x3f,sizeof(d));
    for(int i=0; i<n; i++){
        int pos=lower_bound(d,d+n,t[i])-d;
        d[pos]=t[i],pre[i]=pos+1,res=max(res,pre[i]);
    }
    memset(d,0x3f,sizeof(d));
    for(int i=n-1; i>=0; i--){
        int pos1=lower_bound(d,d+n,-t[i]+x)-d,pos2=lower_bound(d,d+n,-t[i])-d;
        res=max(res,pos1+pre[i]),d[pos2]=-t[i];
    }
    printf("%d",res);
    return 0;
}