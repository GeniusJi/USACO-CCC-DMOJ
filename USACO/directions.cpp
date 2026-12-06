#include<bits/stdc++.h>
using namespace std;
const int N=1505;
unordered_map<int,vector<int>> adj;
unordered_map<int,bool> p;
unordered_map<int,int> val;
int n;
char s[N];

int h(int x,int y){return x*N+y;}

int dfs(int u){
    int ret=0;
    for(int v:adj[u]) ret+=dfs(v);
    return ret+1;
}

int cal(){
    int cnt=0;
    for(int i=0; i<n; i++) cnt+=(dfs(h(i,n))-1)*val[h(i,n)]+(dfs(h(n,i))-1)*val[h(n,i)];
    return cnt;
}

int main(){
    //freopen("directions.in","r",stdin);
    //freopen("directions.out","w",stdout);
    int q,c;
    scanf("%d",&n);
    for(int i=0; i<n; i++){
        scanf("%s",s);
        for(int k=0; k<n; k++){
            if(s[k]=='R'){adj[h(i,k+1)].push_back(h(i,k)); p[h(i,k)]=0;}
            else{adj[h(i+1,k)].push_back(h(i,k)); p[h(i,k)]=1;}
        }
        scanf("%d",&c);
        val[h(i,n)]=c;
    }
    for(int i=0; i<n; i++){
        scanf("%d",&c);
        val[h(n,i)]=c;
    }
    printf("%d\n",cal());
    scanf("%d",&q);
    while(q--){
        int x,y;
        scanf("%d %d",&x,&y);
        x--,y--;
        if(p[h(x,y)]==0){
            adj[h(x,y+1)].erase(find(adj[h(x,y+1)].begin(),adj[h(x,y+1)].end(),h(x,y)));
            adj[h(x+1,y)].push_back(h(x,y));
        }else{
            adj[h(x+1,y)].erase(find(adj[h(x+1,y)].begin(),adj[h(x+1,y)].end(),h(x,y)));
            adj[h(x,y+1)].push_back(h(x,y));
        }
        p[h(x,y)]=!p[h(x,y)];
        printf("%d\n",cal());
    }
    return 0;
}