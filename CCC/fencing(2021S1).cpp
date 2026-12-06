#include<bits/stdc++.h>
using namespace std;
const int N=10005;
int h[N];

int main(){
    freopen("fencing.in","r",stdin);
    freopen("fencing.out","w",stdout);
    int n;
    double area=0;
    scanf("%d",&n);
    for(int i=0; i<=n; i++) scanf("%d",&h[i]);
    for(int i=0; i<=n; i++) h[i]+=h[i+1];
    for(int i=0,w; i<n; i++){
        scanf("%d",&w);
        area+=1.0*h[i]*w/2;
    }
    printf("%f",area);
    return 0;
}