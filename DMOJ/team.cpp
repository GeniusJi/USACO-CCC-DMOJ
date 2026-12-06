#include<bits/stdc++.h>
using namespace std;
const int N=100005;
int x[3][N];

int main(){
    freopen("team.in","r",stdin);
    freopen("team.out","w",stdout);
    int n;
    long long res=0;
    scanf("%d",&n);
    for(int i=0; i<3; i++){
        for(int k=1; k<=n; k++) scanf("%d",&x[i][k]);
        sort(x[i],x[i]+n+1);
    }
    for(int i=1; i<=n; i++){
        int val=x[1][i];
        int l=lower_bound(x[0]+1,x[0]+n+1,val)-(x[0]+1),r=upper_bound(x[2]+1,x[2]+n+1,val)-(x[2]+1);
        if(x[0][l]==val) l--;
        res+=1LL*l*(n-r);
    }
    printf("%lld",res);
    return 0;
}