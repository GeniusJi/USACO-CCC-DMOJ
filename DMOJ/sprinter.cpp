#include<bits/stdc++.h>
using namespace std;
const int N=100005;
struct record{int t,x;} rec[N];

bool cmp(record a,record b){
    return a.t<b.t;
}

int main(){
    freopen("sprinter.in","r",stdin);
    freopen("sprinter.out","w",stdout);
    int n;
    float res=0;
    scanf("%d",&n);
    for(int i=0; i<n; i++) scanf("%d %d",&rec[i].t,&rec[i].x);
    sort(rec,rec+n,cmp);
    for(int i=1; i<n; i++){
        float v=abs(rec[i].x-rec[i-1].x)*1.0/(rec[i].t-rec[i-1].t);
        res=max(res,v);
    }
    printf("%.6f",res);
    return 0;
}