#include<bits/stdc++.h>
using namespace std;
const int N=300005;
int a[N];
map<int,int> vis;
int cur;

void ins(int val){
    if(!vis.count(val) || vis[val]==0) cur++;
    vis[val]++;
}

void rem(int val){
    if(vis[val]==1) cur--;
    vis[val]--;
}

int main(){
    freopen("diversity.in","r",stdin);
    freopen("diversity.out","w",stdout);
    int n,k;
    scanf("%d %d",&n,&k);
    for(int i=0; i<n; i++) scanf("%d",&a[i]);
    for(int i=0; i<k; i++) ins(a[i]);
    int mx=cur;
    for(int i=k; i<n; i++){
        ins(a[i]);
        rem(a[i-k]);
        mx=max(mx,cur);
    }
    printf("%d",mx);
    return 0;
}