#include<bits/stdc++.h>
using namespace std;
const int N=300005,M=1e9;
int k[N];
int n,m;

bool check(int pos){
    int cur=n;
    for(int i=0; i<m; i++)
        cur-=ceil(k[i]*1.0/pos);
    return (cur>=0);
}

int main(){
    freopen("ljubomora.in","r",stdin);
    freopen("ljubomora.out","w",stdout);
    int l=0,r=M;
    scanf("%d %d",&n,&m);
    for(int i=0,c; i<m; i++) scanf("%d",&k[i]);
    while(l<r){
        int mid=(l+r)/2;
        if(check(mid)) r=mid;
        else l=mid+1;
    }
    printf("%d",r);
    return 0;
}