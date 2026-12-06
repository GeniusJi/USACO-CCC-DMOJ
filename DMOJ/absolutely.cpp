#include<bits/stdc++.h>
using namespace std;
const int N=200005,M=4;
const int dir[2][4]={{1,-1,-1,1},{1,1,-1,-1}};

int main(){
    freopen("absolutely.in","r",stdin);
    freopen("absolutely.out","w",stdout);
    int n,p=1;
    scanf("%d",&n);
    for(int i=0; i<n; i++)
        if(dir[n%2][(i-1+M)%M]==dir[n%2][i%M]) printf("%d ",dir[n%2][i%M]);
        else printf("%d ",(p+=2)*dir[n%2][i%M]);
    return 0;
}