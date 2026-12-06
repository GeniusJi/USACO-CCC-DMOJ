#include<bits/stdc++.h>
using namespace std;
const int N=200005;
int a[N],b[N],diff[N];

int main(){
    freopen("ionization.in","r",stdin);
    freopen("ionization.out","w",stdout);
    int n,res=0;
    scanf("%d",&n);
    for(int i=0; i<n; i++){
        scanf("%d",&a[i]);
        res+=a[i];
    }
    for(int i=0; i<n; i++){
        scanf("%d",&b[i]);
        diff[i]=a[i]-b[i];
    }
    sort(diff,diff+n,greater<>());
    for(int i=1; i<n; i+=2)
        if(diff[i]+diff[i-1]>0) res-=diff[i]+diff[i-1];
        else break;
    printf("%d",res);
    return 0;
}