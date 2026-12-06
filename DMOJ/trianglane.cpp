#include<bits/stdc++.h>
using namespace std;
const int N=200005;
bool m[2][N];

int main(){
    freopen("trianglane.in","r",stdin);
    freopen("trianglane.out","w",stdout);
    int c,cnt=0;
    scanf("%d",&c);
    for(int i=0; i<2; i++)
        for(int k=0; k<c; k++){
            scanf("%d",&m[i][k]);
            if(m[i][k]) cnt+=3;
        }
    for(int i=0; i<2; i++)
        for(int k=1; k<c; k++)
            if(m[i][k] && m[i][k-1]) cnt-=2;
    for(int i=0; i<c; i+=2)
        if(m[0][i] && m[1][i]) cnt-=2;
    printf("%d",cnt);
    return 0;
}