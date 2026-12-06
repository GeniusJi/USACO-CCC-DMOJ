#include<bits/stdc++.h>
using namespace std;
const int dir[4][2]={{1,0},{0,1},{-1,0},{0,-1}};
vector<string> m;
struct pos{int x,y;};
queue<pos> state;

int main(){
    freopen("harvest.in","r",stdin);
    freopen("harvest.out","w",stdout);
    int r,c,a,b,v=0;
    pos t;
    scanf("%d %d",&r,&c);
    m.resize(r);
    for(int i=0; i<r; i++) cin>>m[i];
    scanf("%d %d",&a,&b);
    if(m[a][b]=='S') v++;
    else if(m[a][b]=='M') v+=5;
    else if(m[a][b]=='L') v+=10;
    m[a][b]='-';
    t.x=a,t.y=b;
    state.push(t);
    while(!state.empty()){
        int x=state.front().x,y=state.front().y;
        state.pop();
        for(int i=0; i<4; i++){
            int dx=x+dir[i][0],dy=y+dir[i][1];
            if(0<=dx && dx<r && 0<=dy && dy<c && m[dx][dy]!='*' && m[dx][dy]!='-'){
                if(m[dx][dy]=='S') v++;
                else if(m[dx][dy]=='M') v+=5;
                else if(m[dx][dy]=='L') v+=10;
                t.x=dx,t.y=dy,m[dx][dy]='-';
                state.push(t);
            }
        }
    }
    printf("%d",v);
    return 0;
}