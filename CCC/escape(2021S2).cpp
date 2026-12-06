#include<bits/stdc++.h>
using namespace std;
const int N=1005;
bool vis[N][N]={0};
int room[N][N];
int n,m;

bool dfs(int x,int y){
    if(x==n && y==m){
        return true;
    }else{
        for(int i=1; i*i<=room[x][y]; i++) if(room[x][y]%i==0){
            int b=room[x][y]/i;
            if(i<=n && b<=m && !vis[i][b]){
                vis[i][b]=1;
                if(dfs(i,b)) return true;
            }
            if(b<=n && i<=m && !vis[b][i]){
                vis[b][i]=1;
                if(dfs(b,i)) return true;
            }
        }
        return false;
    }
}

int main(){
    freopen("escape.in","r",stdin);
    freopen("escape.out","w",stdout);
    scanf("%d %d",&n,&m);
    for(int i=1; i<=n; i++)
        for(int k=1; k<=m; k++) scanf("%d",&room[i][k]);
    printf(dfs(1,1)? "yes":"no");
    return 0;
}