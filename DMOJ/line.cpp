#include<bits/stdc++.h>
using namespace std;
const int N=105;
int a[N];

int main(){
    freopen("line.in","r",stdin);
    freopen("line.out","w",stdout);
    int n,q,x,y;
    scanf("%d",&n);
    for(int i=1; i<=n; i++) scanf("%d",&a[i]);
    scanf("%d",&q);
    while(q--){
        int posx,posy;
        scanf("%d %d",&x,&y);
        for(int i=1; i<=n; i++){
            if(a[i]==x) posx=i;
            else if(a[i]==y) posy=i;
        }
        if(posx<posy) printf("%d\n",x);
        else printf("%d\n",y);
    }
    return 0;
}