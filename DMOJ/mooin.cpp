#include<bits/stdc++.h>
using namespace std;
const int N=1000005;
int a[N],pre[N]={0},cnt[N]={0};
bool vis[N]={0};
map<int,pair<int,int>> rec;

int main(){
    freopen("mooin.in","r",stdin);
    freopen("mooin.out","w",stdout);
    int n;
    long long res=0;
    scanf("%d",&n);
    for(int i=1; i<=n; i++){
        scanf("%d",&a[i]);
        if(!vis[a[i]]) pre[i]=1,vis[a[i]]=1;
        cnt[a[i]]++,rec[a[i]].first=rec[a[i]].second,rec[a[i]].second=i;
    }
    for(int i=1; i<=n; i++) pre[i]+=pre[i-1];
    for(const auto& [key,value]:rec)
        if(cnt[key]==2) res+=pre[value.first-1];
        else if(cnt[key]>2) res+=pre[value.first]-1;
    printf("%lld",res);
    return 0;
}