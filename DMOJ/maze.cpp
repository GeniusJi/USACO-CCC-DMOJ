#include<bits/stdc++.h>
using namespace std;
const int N=1005,INF=1e9;
const int dir[12][2]={{1,0},{0,1},{0,-1},{-1,0},{1,2},{-1,2},{1,-2},{-1,-2},{2,1},{-2,1},{2,-1},{-2,-1}};
bool maze[N][N];
char s[N];
int n,m,sr,sc,er,ec,res=INF;

int bfs(){
    queue<array<int,3>> q;
    q.push({sr,sc,0});
    while(!q.empty()){
        int x=q.front()[0],y=q.front()[1],cnt=q.front()[2];
        q.pop();
        if(x==er && y==ec) return cnt;
        for(int i=0; i<12; i++){
            int dx=x+dir[i][0],dy=y+dir[i][1];
            if(0<dx && dx<=n && 0<dy && dy<=m && maze[dx][dy]){
                maze[dx][dy]=0;
                q.push({dx,dy,cnt+1});
            }
        }
    }
    return -1;
}

int main(){
    freopen("maze.in","r",stdin);
    freopen("maze.out","w",stdout);
    scanf("%d %d %d %d %d %d",&n,&m,&sr,&sc,&er,&ec);
    for(int i=1; i<=n; i++){
        scanf("%s",s);
        for(int k=1; k<=m; k++)
            if(s[k-1]=='.') maze[i][k]=1;
            else maze[i][k]=0;
    }
    printf("%d",bfs());
    return 0;
}