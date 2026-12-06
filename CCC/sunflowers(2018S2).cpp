#include<bits/stdc++.h>
using namespace std;
const int N=105;
int t[N][N],buf[N][N];

void rotate(int n){
    memcpy(buf,t,sizeof(buf));
    for(int i=0; i<n; i++)
        for(int k=0; k<n; k++) t[k][n-i-1]=buf[i][k];
}

int main(){
    //freopen("sunflowers.in","r",stdin);
    //freopen("sunflowers.out","w",stdout);
    int n,i,k;
    scanf("%d",&n);
    for(i=0; i<n; i++)
        for(k=0; k<n; k++) scanf("%d",&t[i][k]);
    for(i=0; i<4; i++){
        rotate(n);
        for(i=0; i<n; i++){
            for(k=1; k<n; k++)
                if(t[i][k-1]>=t[i][k]) break;
            if(k<n) break;
        }
        if(i<n) continue;
        for(i=1; i<n; i++){
            for(k=0; k<n; k++)
                if(t[i-1][k]>t[i][k]) break;
            if(k<n) break;
        }
        if(i==n) break;
    }
    for(i=0; i<n; i++){
        for(k=0; k<n; k++) printf("%d ",t[i][k]);
        printf("\n");
    }
    return 0;
}