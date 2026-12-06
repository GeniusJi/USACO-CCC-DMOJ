#include<bits/stdc++.h>
using namespace std;
const int N=1005;
int a[N*N],h[N]={0};

int main(){
    freopen("photo.in","r",stdin);
    freopen("photo.out","w",stdout);
    int r,c,res=0;
    scanf("%d %d",&r,&c);
    for(int i=0; i<r*c; i++) scanf("%d",&a[i]);
    sort(a,a+r*c);
    for(int i=0,p=0; i<r*c; i++)
        if(h[p]<a[i]) res++,h[p]=a[i],p=(p+1)%c;
    printf("%d",res);
    return 0;
}