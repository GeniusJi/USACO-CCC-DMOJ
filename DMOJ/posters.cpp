#include<bits/stdc++.h>
using namespace std;
const int N=255;
int m[N][N]={0};

int main(){
    freopen("posters.in","r",stdin);
    freopen("posters.out","w",stdout);
    int x,y,n,x1,y1,x2,y2,cnt=0;
    scanf("%d %d %d",&x,&y,&n);
    while(n--){
        scanf("%d %d %d %d",&x1,&y1,&x2,&y2);
        m[x1-1][y1-1]++,m[x1-1][y2]--,m[x2][y1-1]--,m[x2][y2]++;
    }
    for(int i=0; i<x; i++)
        for(int k=1; k<y; k++) m[i][k]+=m[i][k-1];
    for(int i=1; i<x; i++)
        for(int k=0; k<y; k++) m[i][k]+=m[i-1][k];
    for(int i=0; i<x; i++)
        for(int k=0; k<y; k++) cnt+=(bool)m[i][k];
    printf("%d",cnt);
    return 0;
}