#include<bits/stdc++.h>
using namespace std;
const int N=1000005;
struct request{int g,v;} r[N];
set<int> vis;

bool cmp(request a,request b){
    if(a.v>b.v) return true;
    if(a.v<b.v) return false;
    if(a.g>b.g) return true;
    return false;
}

int main(){
    freopen("gates.in","r",stdin);
    freopen("gates.out","w",stdout);
    int g,p,res=0;
    scanf("%d %d",&g,&p);
    for(int i=0; i<p; i++) scanf("%d %d",&r[i].g,&r[i].v);
    sort(r,r+p,cmp);
    for(int i=1; i<=g; i++) vis.insert(i);
    for(int i=0; i<p; i++){
        auto k=vis.upper_bound(r[i].g);
        if((k--)==vis.begin()) continue;
        res+=r[i].v,vis.erase(k);
        if(vis.empty()) break;
    }
    printf("%d",res);
    return 0;
}