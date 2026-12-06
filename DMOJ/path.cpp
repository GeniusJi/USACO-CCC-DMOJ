#include<bits/stdc++.h>
using namespace std;
#define pi pair<int,int>
const int N=500005;
set<pi> b,vis;
queue<pi> row,col;
int n,m;

bool dfsr(int x,int y){
    if(vis.count({x,y})) return false;
    vis.insert({x,y});
    if(x==1 || y==m) return true;
    bool res=false;
    if(b.count({x-1,y})) res|=dfsr(x-1,y);
    if(b.count({x-1,y-1}) && y-1>0) res|=dfsr(x-1,y-1);
    if(b.count({x-1,y+1}) && y+1<=m) res|=dfsr(x-1,y+1);
    return res;
}

bool dfsc(int x,int y){
    if(vis.count({x,y})) return false;
    vis.insert({x,y});
    if(y==m || x==1) return true;
    bool res=false;
    if(b.count({x,y+1})) res|=dfsc(x,y+1);
    if(b.count({x-1,y+1}) && x-1>0) res|=dfsc(x-1,y+1);
    if(b.count({x+1,y+1}) && x+1<=n) res|=dfsc(x+1,y+1);
    return res;
}

int main(){
    freopen("path.in","r",stdin);
    freopen("path.out","w",stdout);
    int k;
    scanf("%d %d %d",&n,&m,&k);
    for(int i=0,r,c; i<k; i++){
        scanf("%d %d",&r,&c);
        b.insert({r,c});
        if(r==n) row.push({r,c});
        if(c==1) col.push({r,c});
    }
    while(!row.empty()){
        if(dfsr(row.front().first,row.front().second)){printf("NO"); return 0;}
        row.pop();
    }
    vis.clear();
    while(!col.empty()){
        if(dfsc(col.front().first,col.front().second)){printf("NO"); return 0;}
        col.pop();
    }
    printf("YES");
    return 0;
}