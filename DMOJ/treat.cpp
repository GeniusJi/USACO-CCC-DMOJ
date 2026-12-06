#include<bits/stdc++.h>
using namespace std;
const int N=100005;
int p[N],res[N]={0};
bool vis[N]={0};
vector<int> rec;

void dfs(int u){
    if(vis[u]){
        int i;
        for(i=0; rec[i]!=u && i<rec.size(); i++);
        if(i<rec.size()){
            int size=rec.size()-i;
            for(; i<rec.size(); i++) res[rec[i]]=size;
        }
    }else{
        vis[u]=true;
        rec.push_back(u);
        dfs(p[u]);
        if(res[u]==0) res[u]=res[p[u]]+1;
    }
}

int main(){
    freopen("treat.in","r",stdin);
    freopen("treat.out","w",stdout);
    int n;
    scanf("%d",&n);
    for(int i=1; i<=n; i++) scanf("%d",&p[i]);
    for(int i=1; i<=n; i++)
        if(!vis[i]){rec.clear(); dfs(i);}
    for(int i=1; i<=n; i++) printf("%d\n",res[i]);
    return 0;
}