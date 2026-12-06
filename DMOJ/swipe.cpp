#include<bits/stdc++.h>
using namespace std;
const int N=300005;
int a[N],b[N];
vector<pair<int,int>> inv;
vector<pair<int,int>> ls,rs;

int main(){
    freopen("swipe.in","r",stdin);
    freopen("swipe.out","w",stdout);
    int n,pre=0,cur=0;
    scanf("%d",&n);
    for(int i=0; i<n; i++) scanf("%d",&a[i]);
    for(int i=0; i<n; i++) scanf("%d",&b[i]);
    for(int i=1; i<n; i++)
        if(b[i]!=b[i-1]){
            inv.push_back({pre,i-1});
            pre=i;
        }
    inv.push_back({pre,n-1});
    for(auto [l,r]:inv){
        while(a[cur]!=b[l] && cur<n) cur++;
        if(cur==n){printf("NO"); return 0;}
        if(cur<=l) rs.push_back({cur,r});
        else if(r<=cur) ls.push_back({l,cur});
        else{
            ls.push_back({l,cur});
            rs.push_back({cur,r});
        }
    }
    printf("YES\n%d\n",ls.size()+rs.size());
    for(auto [l,r]:ls) printf("L %d %d\n",l,r);
    reverse(rs.begin(),rs.end());
    for(auto [l,r]:rs) printf("R %d %d\n",l,r);
    return 0;
}