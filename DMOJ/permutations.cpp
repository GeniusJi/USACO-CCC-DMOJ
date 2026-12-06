#include<bits/stdc++.h>
using namespace std;
const int N=5005;
int pre[N*N]={0};

int main(){
    freopen("permutations.in","r",stdin);
    freopen("permutations.out","w",stdout);
    int n,m,q,c;
    scanf("%d %d %d",&n,&m,&q);
    for(int i=0; i<n; i++)
        for(int j=0; j<m; j++){
            int x=i*m+j*n-i*j,y=n*m-i-j-i*j-1;
            pre[n*m-y]++,pre[x+2]--;
        }
    for(int i=1; i<=n*m; i++) pre[i]+=pre[i-1];
    while(q--){
        scanf("%d",&c);
        printf("%d\n",pre[c]);
    }
    return 0;
}