#include<bits/stdc++.h>
using namespace std;
const int N=200005;
int lane[2][N];

int main(){
    //freopen("trianglane.in","r",stdin);
    //freopen("trianglane.out","w",stdout);
    int c,res=0;
    scanf("%d",&c);
    for(int i=0; i<2; i++)
        for(int k=0; k<c; k++){
            scanf("%d",&lane[i][k]);
            res+=lane[i][k]*3;
        }
    for(int i=0; i<2; i++)
        for(int k=1; k<c; k++)
            if(lane[i][k] && lane[i][k-1]) res-=2;
    for(int i=0; i<c; i+=2)
        if(lane[0][i] && lane[1][i]) res-=2;
    printf("%d",res);
    return 0;
}