#include<bits/stdc++.h>
using namespace std;
const int N=1005,M=10;
const int dir[4][2]={{-1,0},{0,1},{1,0},{0,-1}};
char m[N][N]={0},s[M];
stack<pair<int,int>> mem;
vector<int> res;
int n,cnt=0;

bool check(int r,int c,int d){return(m[r][c]=='U' && d==2 || m[r][c]=='R' && d==3 || m[r][c]=='D' && d==0 || m[r][c]=='L' && d==1);}

void flood(int r,int c){
    queue<pair<int,int>> q;
    q.push({r,c});
    if(m[r][c]!=1) cnt++,m[r][c]=1;
    while(!q.empty()){
        auto [x,y]=q.front();
        q.pop();
        for(int i=0; i<4; i++){
            int dx=x+dir[i][0],dy=y+dir[i][1];
            if(0<dx && dx<=n && 0<dy && dy<=n && (m[dx][dy]==0 || check(dx,dy,i))){
                cnt++,m[dx][dy]=1;
                q.push({dx,dy});
            }
        }
    }
}

int main(){
    //freopen("conveyor.in","r",stdin);
    //freopen("conveyor.out","w",stdout);
    int q,r,c,t;
    scanf("%d %d",&n,&q);
    for(int i=0; i<q; i++){
        scanf("%d %d %s",&r,&c,s);
        m[r][c]=s[0];
        mem.push({r,c});
    }
    for(int i=1; i<=n; i++) if(m[1][i]=='U' || m[1][i]==0) flood(1,i);
    for(int i=1; i<=n; i++) if(m[n][i]=='D' || m[n][i]==0) flood(n,i);
    for(int i=1; i<=n; i++) if(m[i][1]=='L' || m[i][1]==0) flood(i,1);
    for(int i=1; i<=n; i++) if(m[i][n]=='R' || m[i][n]==0) flood(i,n);
    res.push_back(n*n-cnt);
    while(!mem.empty()){
        auto [x,y]=mem.top();
        mem.pop();
        if(m[x][y]!=1) m[x][y]=0;
        if(m[x+1][y]==1 || m[x][y+1]==1 || m[x-1][y]==1 || m[x][y-1]==1 || x==1 || x==n || y==1 || y==n) flood(x,y);
        res.push_back(n*n-cnt);
    }
    reverse(res.begin(),res.end());
    for(int i=1; i<res.size(); i++) printf("%d\n",res[i]);
    return 0;
}