#include<bits/stdc++.h>
using namespace std;
const int N=105,M=15,INF=1e9;
int tem[N]={0};
struct{int a,b,p,m;} con[M];
int res=INF,m;

bool check(){
    for(int i=0; i<N; i++)
        if(tem[i]>0) return false;
    return true;
}

void dfs(int depth,int cost){
    if(depth==m){
        if(check()) res=min(res,cost);
    }else{
        for(int i=con[depth].a; i<=con[depth].b; i++) tem[i]-=con[depth].p;
        dfs(depth+1,cost+con[depth].m);
        for(int i=con[depth].a; i<=con[depth].b; i++) tem[i]+=con[depth].p;
        dfs(depth+1,cost);
    }
}

int main(){
    //freopen("cownditioning.in","r",stdin);
    //freopen("cownditioning.out","w",stdout);
    int n,s,t,c;
    scanf("%d %d",&n,&m);
    for(int i=0; i<n; i++){
        scanf("%d %d %d",&s,&t,&c);
        for(int k=s; k<=t; k++) tem[k]=c;
    }
    for(int i=0; i<m; i++) scanf("%d %d %d %d",&con[i].a,&con[i].b,&con[i].p,&con[i].m);
    dfs(0,0);
    printf("%d",res);
    return 0;
}