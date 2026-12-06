#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("evenodd.in","r",stdin);
    freopen("evenodd.out","w",stdout);
    int n,cnt0=0,cnt1=0;
    scanf("%d",&n);
    for(int i=0,c; i<n; i++){
        scanf("%d",&c);
        if(c%2) cnt1++;
        else cnt0++;
    }
    if(n%2) printf("Steven");
    else if(cnt0<cnt1) printf("Todd");
    else printf("Steven");
    return 0;
}