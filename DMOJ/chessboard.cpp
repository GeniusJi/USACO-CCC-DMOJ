#include<bits/stdc++.h>
using namespace std;
const int N=105;
int a[N][N],b[N][N],buf[N][N];
int n;

void rotate(){
    memcpy(buf,a,sizeof(a));
    for(int i=0; i<n; i++)
        for(int k=0; k<n; k++)
            a[k][n-i-1]=buf[i][k];
}

int main(){
    freopen("chessboard.in","r",stdin);
    freopen("chessboard.out","w",stdout);
    scanf("%d",&n);
    for(int i=0; i<n; i++)
        for(int k=0; k<n; k++) scanf("%d",&a[i][k]);
    for(int i=0; i<n; i++)
        for(int k=0; k<n; k++) scanf("%d",&b[i][k]);
    for(int i=0,j,k; i<4; i++){
        rotate();
        for(j=0,k=0; j<n; j++){
            for(k=0; k<n; k++) if(a[j][k]){
                if(!b[j][k]) break;
            }
            if(k<n) break;
        }
        if(j==n){printf("Yes"); return 0;}
    }
    printf("No");
    return 0;
}