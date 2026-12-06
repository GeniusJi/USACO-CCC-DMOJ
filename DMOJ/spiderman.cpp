#include<bits/stdc++.h>
using namespace std;
const int N=300005,M=1000005;
int h[N],res[M]={0};

int main(){
    freopen("spiderman.in","r",stdin);
    freopen("spiderman.out","w",stdout);
    int n,k,mx=0;
    scanf("%d %d",&n,&k);
    for(int i=0; i<n; i++){
        scanf("%d",&h[i]);
        mx=max(mx,h[i]);
    }
    for(int i=0; i<n; i++) if(h[i]>k){
        for(int j=0;; j++){
            int val=h[i]*j+k;
            if(val>mx) break;
            res[val]++;
        }
    }
    for(int i=0; i<n; i++) printf("%d ",res[h[i]]-(k==0));
    return 0;
}