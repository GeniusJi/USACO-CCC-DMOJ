#include<bits/stdc++.h>
using namespace std;
vector<pair<int,int>> mem;

int main(){
    freopen("fuel.in","r",stdin);
    freopen("fuel.out","w",stdout);
    int n,p,cur=0,res=0,cnt=1;
    scanf("%d %d",&n,&p);
    for(int i=1,a,b; i<=n; i++){
        scanf("%d %d",&a,&b);
        if(i==p) cur=a;
        else if(a>=b) mem.push_back({b,a});
    }
    sort(mem.begin(),mem.end());
    for(auto [b,a]:mem)
        if(cur<b) break;
        else cur+=a-b,cnt++;
    printf("%d\n%d",cur,cnt);
    return 0;
}