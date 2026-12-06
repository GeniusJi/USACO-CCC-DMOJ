#include<bits/stdc++.h>
using namespace std;
const int N=200005;
int h[N];

int main(){
    freopen("luggage.in","r",stdin);
    freopen("luggage.out","w",stdout);
    int n,k,res=0,l=0;
    scanf("%d %d",&n,&k);
    for(int i=0; i<n; i++) scanf("%d",&h[i]);
    sort(h,h+n);
    for(int i=0; i<n; i++){
        while(h[i]-h[l]>k) l++;
        res=max(res,i-l+1);
    }
    printf("%d",res);
    return 0;
}