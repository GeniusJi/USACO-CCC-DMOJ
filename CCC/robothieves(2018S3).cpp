#include<bits/stdc++.h>
using namespace std;
const int N=105;
const int dir[4][2]={{1,0},{0,1},{0,-1},{-1,0}};
char f[N][N];
int res[N][N]={0};
int n,m;

void mark(int x,int y){
    f[x][y]='W';
    for(int i=0; i<4; i++){
        int dx=x+dir[i][0],dy=y+dir[i][1];
        while(f[dx][dy]!='W'){
            if(f[dx][dy]=='.') f[dx][dy]='W',res[dx][dy]=-2;
            dx+=dir[i][0],dy+=dir[i][1];
        }
    }
}

pair<int,int> track(int x,int y){
    while(f[x][y]!='W' && f[x][y]!='.'){
        char c=f[x][y];
        f[x][y]='W';
        if(c=='U') x--;
        else if(c=='D') x++;
        else if(c=='R') y++;
        else y--;
    }
    if(f[x][y]=='.') return {x,y};
    else return {-1,-1};
}

void bfs(int sx,int sy){
    queue<array<int,3>> q;
    q.push({sx,sy,0});
    while(!q.empty()){
        int x=q.front()[0],y=q.front()[1],d=q.front()[2];
        q.pop();
        for(int i=0; i<4; i++){
            int dx=x+dir[i][0],dy=y+dir[i][1];
            if(f[dx][dy]=='.'){
                f[dx][dy]='W',res[dx][dy]=d+1;
                q.push({dx,dy,d+1});
            }else if(f[dx][dy]=='L' || f[dx][dy]=='R' || f[dx][dy]=='U' || f[dx][dy]=='D'){
                pair<int,int> t=track(dx,dy);
                if(t.first==-1) continue;
                q.push({t.first,t.second,d+1});
                res[t.first][t.second]=d+1,f[t.first][t.second]='W';
            }
        }
    }
}

int main(){
    freopen("robothieves.in","r",stdin);
    freopen("robothieves.out","w",stdout);
    int x,y;
    scanf("%d %d",&n,&m);
    for(int i=0; i<n; i++) scanf("%s",f[i]);
    for(int i=0; i<n; i++)
        for(int k=0; k<m; k++)
            if(f[i][k]=='C') mark(i,k);
            else if(f[i][k]=='S') x=i,y=k;
    bfs(x,y);
    for(int i=0; i<n; i++)
        for(int k=0; k<m; k++)
            if(res[i][k]>0) printf("%d\n",res[i][k]);
            else if(res[i][k]==-2) printf("-1\n");
            else if(f[i][k]=='.' && res[i][k]==0) printf("-1\n");
    return 0;
}