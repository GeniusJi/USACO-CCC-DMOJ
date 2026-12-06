#include<bits/stdc++.h>
using namespace std;
const int N=105;
int a[N];

int main(){
    freopen("music.in","r",stdin);
    freopen("music.out","w",stdout);
    int n,q,t;
    scanf("%d %d",&n,&q);
    for(int i=0; i<n; i++) scanf("%d",&a[i]);
    for(int i=1; i<n; i++) a[i]+=a[i-1];
    while(q--){
        scanf("%d",&t);
        printf("%d\n",upper_bound(a,a+n,t)-a+1);
    }
    return 0;
}