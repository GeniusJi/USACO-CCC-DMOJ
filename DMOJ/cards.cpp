#include<bits/stdc++.h>
using namespace std;

int main(){
    freopen("cards.in","r",stdin);
    freopen("cards.out","w",stdout);
    int n,a,cnt=0,res=0;
    scanf("%d",&n);
    for(int i=1; i<=n; i++){
        scanf("%d",&a);
        if(a!=i-cnt) res++,cnt++;
    }
    printf("%d",res==n? -1:res);
    return 0;
}