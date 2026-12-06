#include<bits/stdc++.h>
using namespace std;
const int N=1005,C=10;
int s[N];
vector<int> e[N];
char op[C];

int find(int u){
    if(s[u]==u) return u;
    else return s[u]=find(s[u]);
}

int main(){
    freopen("gangs.in","r",stdin);
    freopen("gangs.out","w",stdout);
    int n,m,res=0;
    scanf("%d %d",&n,&m);
    for(int i=1; i<=n; i++) s[i]=i;
    for(int i=0,u,v; i<m; i++){
        scanf("%s %d %d",op,&u,&v);
        if(op[0]=='E'){e[u].push_back(v); e[v].push_back(u);}
        else s[v]=u;
    }
    for(int i=1; i<=n; i++)
        for(int j:e[i])
            for(int k:e[j]){
                int u=find(i),v=find(k);
                if(u!=v) s[u]=v;
            }
    for(int i=1; i<=n; i++) res+=s[i]==i;
    printf("%d",res);
    return 0;
}