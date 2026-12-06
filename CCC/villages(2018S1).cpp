#include<bits/stdc++.h>
using namespace std;
const int N=105,INF=1e9;
int v[N];

int main(){
    //freopen("villages.in","r",stdin);
    //freopen("villages.out","w",stdout);
    int n;
    double res=INF;
    scanf("%d",&n);
    for(int i=0; i<n; i++) scanf("%d",&v[i]);
    sort(v,v+n);
    for(int i=1; i<n-1; i++)
        res=min(res,(1.0*(v[i]-v[i-1])/2+1.0*(v[i+1]-v[i])/2));
    printf("%.1f",res);
    return 0;
}