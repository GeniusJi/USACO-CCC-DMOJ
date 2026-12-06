#include<bits/stdc++.h>
using namespace std;
const int N=1000005;
int a[N];

int main(){
    freopen("moral.in","r",stdin);
    freopen("moral.out","w",stdout);
    int n,d,p,l,r;
    scanf("%d %d",&n,&d);
    for(int i=1; i<=n; i++) scanf("%d",&a[i]);
    a[0]=0,l=1,r=n;
    for(int i=2; i<=n; i++) a[i]+=a[i-1];
    while(d--){
        scanf("%d",&p);
        p=l+p-1;
        int f=a[p]-a[l-1],s=a[r]-a[p];
        if(f>=s){
            printf("%d\n",f);
            l=p+1;
        }else{
            printf("%d\n",s);
            r=p;
        }
    }
    return 0;
}