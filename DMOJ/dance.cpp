#include<bits/stdc++.h>
using namespace std;
const int N=100005;
int dir[N];
unordered_set<int> vis[N];

int main(){
    freopen("dance.in","r",stdin);
    freopen("dance.out","w",stdout);
    int n,k,a,b;
    scanf("%d %d",&n,&k);
    for(int i=0; i<n; i++) dir[i]=i;
    while(k--){
        scanf("%d %d",&a,&b);
        vis[dir[a]].insert(b);
        vis[dir[b]].insert(a);
        swap(dir[a],dir[b]);
    }
    for(int i=1; i<=n; i++){
        for(int p=dir[i]; p!=i; p=dir[p]) vis[i].insert(p);
        printf("%d\n",vis[i].size()+1);
    }
    return 0;
}