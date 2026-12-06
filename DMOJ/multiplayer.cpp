#include<bits/stdc++.h>
using namespace std;
const int N=255;
const int dir[4][2]={{1,0},{0,1},{-1,0},{0,-1}};
int m[N][N];
bool vis[N][N]={0};
int n,cnt=0;

void dfs(int x,int y,int cmp1,int cmp2){
    vis[x][y]=true,cnt++;
    for(int i=0; i<4; i++){
        int dx=x+dir[i][0],dy=y+dir[i][1];
        if(0<=dx && dx<n && 0<=dy && dy<n && !vis[dx][dy] && (m[dx][dy]==cmp1 || m[dx][dy]==cmp2)){
            dfs(dx,dy,cmp1,cmp2);
        }
    }
}

int solve(int x,int y,int x1,int y1){
    if(x1>=n && y1>=n) return 0;
    memset(vis,0,sizeof(vis));
    cnt=0;
    dfs(x,y,m[x][y],m[x1][y1]);
    return cnt;
}

int main(){
    freopen("multiplayer.in","r",stdin);
    freopen("multiplayer.out","w",stdout);
    int res1=0,res2=0;
    scanf("%d",&n);
    for(int i=0; i<n; i++)
        for(int k=0; k<n; k++) scanf("%d",&m[i][k]);
    for(int i=0; i<n; i++)
        for(int k=0; k<n; k++)
            if(!vis[i][k]){
                cnt=0;
                dfs(i,k,m[i][k],-1);
                res1=max(res1,cnt);
            }
    for(int i=0; i<n; i++)
        for(int k=0; k<n; k++)
            res2=max(res2,max(solve(i,k,i+1,k),solve(i,k,i,k+1)));
    printf("%d\n%d",res1,res2);
    return 0;
}