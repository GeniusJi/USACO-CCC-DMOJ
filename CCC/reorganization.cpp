#include<bits/stdc++.h>
using namespace std;
vector<pair<int,int>> mem;

int main(){
    freopen("reorganization.in","r",stdin);
    freopen("reorganization.out","w",stdout);
    int n,r;
    scanf("%d %d",&n,&r);
    n--;
    mem.push_back({r,0});
    while(n--){
        scanf("%d",&r);
        int pos=lower_bound(mem.begin(),mem.end(),make_pair(r,-1))-mem.begin()-1;
        if(pos==-1) break;
        mem.insert(mem.begin()+pos+1,{r,0});
        if(++mem[pos].second==2) mem.erase(mem.begin()+pos);
    }
    if(n>=0) printf("NO");
    else printf("YES");
    return 0;
}