#include<bits/stdc++.h>
using namespace std;
const int N=1005;
struct{int x,y,r,b;} node[N];

int power(int x){return x*x;}

int main(){
    freopen("wireless.in","r",stdin);
    freopen("wireless.out","w",stdout);
    int m,n,k,res=0,cnt=0;
    scanf("%d %d %d",&m,&n,&k);
    for(int i=0; i<k; i++)
        scanf("%d %d %d %d",&node[i].x,&node[i].y,&node[i].r,&node[i].b);
    for(int x=1; x<=n; x++)
        for(int y=1; y<=m; y++){
            int tot=0;
            for(int i=0; i<k; i++)
                if(power(abs(node[i].x-x))+power(abs(node[i].y-y))<=power(node[i].r))
                    tot+=node[i].b;
            if(res==tot) cnt++;
            else if(res<tot) res=tot,cnt=1;
        }
    printf("%d\n%d",res,cnt);
    return 0;
}