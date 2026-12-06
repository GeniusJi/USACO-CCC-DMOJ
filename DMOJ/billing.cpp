#include<bits/stdc++.h>
using namespace std;
const int N=105;
char m[N][N];

int main(){
    freopen("billing.in","r",stdin);
    freopen("billing.out","w",stdout);
    int r,c;
    scanf("%d %d",&r,&c);
    memset(m,'.',sizeof(m));
    m[r-1][0]='S',m[r-2][c-1]='E';
    for(int x=r-2,y=1; y<c-1; x--,y++) m[x][y]='#';
    for(int i=0; i<r; i++){
        for(int k=0; k<c; k++) printf("%c",m[i][k]);
        printf("\n");
    }
    return 0;
}