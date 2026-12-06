#include<bits/stdc++.h>
using namespace std;
const int N=100005;
struct obs{int t,x;} s[N];

bool cmp(obs a,obs b){
    return a.t<b.t;
}

int main(){
    freopen("sprinter.in","r",stdin);
    freopen("sprinter.out","w",stdout);
    int n;
    double res=0;
    scanf("%d",&n);
    for(int i=0; i<n; i++) scanf("%d %d",&s[i].t,&s[i].x);
    sort(s,s+n,cmp);
    for(int i=1; i<n; i++){
        double v=abs(s[i].x-s[i-1].x)*1.0/(s[i].t-s[i-1].t);
        res=max(res,v);
    }
    printf("%.6f",res);
    return 0;
}