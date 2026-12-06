#include<bits/stdc++.h>
using namespace std;
const int N=200005;
vector<int> adj[N],rec;
int deg[N]={0},res[N];

int main(){
    freopen("permutation.in","r",stdin);
    freopen("permutation.out","w",stdout);
    int n,m,p=-1,i,x,y;
    scanf("%d %d",&n,&m);
    for(i=0; i<m; i++){
        scanf("%d %d",&x,&y);
        adj[x].push_back(y);
        deg[y]++;
    }
    for(i=1; i<=n; i++)
        if(deg[i]==0){
            if(p==-1) p=i;
            else{printf("No"); return 0;}
        }
    for(i=0; i<n; i++){
        rec.push_back(p);
        bool f=true;
        for(int v:adj[p])
            if((--deg[v])==0){
                if(f) p=v,f=false;
                else{printf("No"); return 0;}
            }
    }
    if(i<n) printf("No");
    else{
        printf("Yes\n");
        for(i=0; i<n; i++) res[rec[i]]=i+1;
        for(i=1; i<=n; i++) printf("%d ",res[i]);
    }
    return 0;
}