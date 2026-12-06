#include<bits/stdc++.h>
using namespace std;
const int N=1005;
int room[N][N];
bool vis[N][N]={0};
int m,n;

bool dfs(int x,int y){
    if(x==m && y==n){
        return true;
    }else{
        for(int i=1; i*i<=room[x][y]; i++) if(room[x][y]%i==0){
            int b=room[x][y]/i;
            if(i<=m && b<=n && !vis[i][b]){
                vis[i][b]=1;
                if(dfs(i,b)) return true;
            }
            if(b<=m && i<=n && !vis[b][i]){
                vis[b][i]=1;
                if(dfs(b,i)) return true;
            }
        }
    }
    return false;
}

int main(){
    freopen("escape.in","r",stdin);
    freopen("escape.out","w",stdout);
    scanf("%d %d",&m,&n);
    for(int i=1; i<=m; i++)
        for(int k=1; k<=n; k++) scanf("%d",&room[i][k]);
    printf(dfs(1,1)? "yes":"no");
    return 0;
}