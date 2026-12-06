#include<bits/stdc++.h>
using namespace std;
const int N=10;
const int dir[4][2]={{1,1},{1,-1},{-1,1},{-1,-1}};
char m[N][N];
queue<pair<int,int>> q;
int res=0;

void dfs(int x,int y,int cnt){
    if(res<cnt) res=cnt;
    for(int i=0; i<4; i++){
        int dx1=x+dir[i][0],dy1=y+dir[i][1],dx2=x+dir[i][0]*2,dy2=y+dir[i][1]*2;
        if(0<=dx2 && dx2<8 && 0<=dy2 && dy2<8 && m[dx1][dy1]=='B' && m[dx2][dy2]=='.'){
            m[dx1][dy1]='.';
            dfs(dx2,dy2,cnt+1);
            m[dx1][dy1]='B';
        }
    }
}

int main(){
    freopen("checkers.in","r",stdin);
    freopen("checkers.out","w",stdout);
    for(int i=0; i<8; i++){
        scanf("%s",m[i]);
        for(int k=0; k<8; k++)
            if(m[i][k]=='A') q.push({i,k});
    }
    while(!q.empty()){
        m[q.front().first][q.front().second]='.';
        dfs(q.front().first,q.front().second,0);
        m[q.front().first][q.front().second]='A';
        q.pop();
    }
    printf("%d",res);
    return 0;
}