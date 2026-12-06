#include<bits/stdc++.h>
using namespace std;
const int N=5005;
int a[N];
unordered_set<int> vis;

int main(){
    freopen("dobri.in","r",stdin);
    freopen("dobri.out","w",stdout);
    int n,res=0;
    scanf("%d",&n);
    for(int i=0; i<n; i++) scanf("%d",&a[i]);
    vis.insert(a[0]*2);
    for(int i=1,k; i<n; i++){
        for(k=0; k<i; k++)
            if(vis.count(a[i]-a[k])) break;
        if(k<i) res++;
        for(k=0; k<=i; k++) vis.insert(a[i]+a[k]);
    }
    printf("%d",res);
    return 0;
}