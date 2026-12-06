#include<bits/stdc++.h>
using namespace std;
const int N=105;
int rec[N],res[N];

int main(){
    freopen("tide.in","r",stdin);
    freopen("tide.out","w",stdout);
    int n;
    scanf("%d",&n);
    for(int i=0; i<n; i++) scanf("%d",&rec[i]);
    sort(rec,rec+n);
    int mid=(n%2==0? n/2:n/2+1);
    for(int i=0; i<mid; i++) res[i*2]=rec[mid-i-1];
    for(int i=mid; i<n; i++) res[(i-mid)*2+1]=rec[i];
    for(int i=0; i<n; i++) printf("%d ",res[i]);
    return 0;
}