#include<bits/stdc++.h>
using namespace std;
set<int> vis;

int main(){
    freopen("gates.in","r",stdin);
    freopen("gates.out","w",stdout);
    int g,p,gate,res=0;
    scanf("%d %d",&g,&p);
    for(int i=1; i<=g; i++) vis.insert(i);
    while(p--){
        scanf("%d",&gate);
        auto pos=vis.upper_bound(gate);
        if((pos--)==vis.begin()) break;
        res++;
        vis.erase(pos);
    }
    printf("%d",res);
    return 0;
}