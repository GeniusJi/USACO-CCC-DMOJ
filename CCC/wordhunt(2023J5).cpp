#include<bits/stdc++.h>
using namespace std;
const int N=105,W=150;
const int dir[8][2]={{0,1},{1,1},{1,0},{1,-1},{0,-1},{-1,-1},{-1,0},{-1,1}};
char w[W],m[N][N];
int r,c,res=0;

void dfs(int dep,int x,int y,int d){
    if(!w[dep+1]) res++;
    else{
        for(int i=0; i<8; i+=2){
            int ddir=(d+i)%8,dx=x+dir[ddir][0],dy=y+dir[ddir][1];
            if(0<=dx && dx<r && 0<=dy && dy<c && m[dx][dy]==w[dep+1])
                dfs(dep+1,dx,dy,ddir);
        }
    }
}

int main(){
    freopen("wordhunt.in","r",stdin);
    freopen("wordhunt.out","w",stdout);
    scanf("%s %d %d",w,&r,&c);
    for(int i=0; i<r; i++) scanf("%s",m[i]);
    for(int i=0; i<r; i++)
        for(int j=0; j<c; j++) if(m[i][j]==w[0])
            for(int k=0; k<2; k++) dfs(0,i,j,k);
    printf("%d",res);
    return 0;
}