#include<bits/stdc++.h>
using namespace std;
const int N=100005;
struct{int x,y,w,h;} r[N];

int main(){
    freopen("blacknwhite.in","r",stdin);
    freopen("blacknwhite.out","w",stdout);
    int n,m;
    long long res=0;
    scanf("%d %d",&n,&m);
    for(int i=0,x1,y1; i<m; i++){
        scanf("%d %d %d %d",&r[i].x,&r[i].y,&x1,&y1);
        r[i].w=r[i].x+x1,r[i].h=r[i].y+y1;
    }
    for(int i=0; i<n; i++)
        for(int j=0; j<n; j++){
            bool cnt=0;
            for(int k=0; k<m; k++)
                if(r[k].x<=i && i<r[k].w && r[k].y<=j && j<r[k].h) cnt=!cnt;
            res+=cnt;
        }
    printf("%lld",res);
    return 0;
}