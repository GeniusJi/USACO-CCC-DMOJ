#include<bits/stdc++.h>
using namespace std;
const int N=50005;
int g[2][N],deg[N]={0};
bool res[2][N]={0};
stack<int> s;

int main(){
    freopen("teleports.in","r",stdin);
    freopen("teleports.out","w",stdout);
    int n,m;
    scanf("%d %d",&n,&m);
    for(int i=1; i<=n; i++) scanf("%d",&g[0][i]);
    for(int i=1; i<=m; i++){scanf("%d",&g[1][i]); deg[g[1][i]]++;}
    memset(res[1],1,sizeof(res[1]));
    for(int i=1; i<=n; i++)
        if(!deg[i]) s.push(i);
    while(!s.empty()){
        int p=s.top();
        s.pop();
        res[0][p]=1;
        if(res[1][g[0][p]]){
            res[1][g[0][p]]=0;
            if(!(--deg[g[1][g[0][p]]])) s.push(g[1][g[0][p]]);
        }
    }
    for(int i=1; i<=n; i++) printf("%d",res[0][i]);
    printf("\n");
    for(int i=1; i<=m; i++) printf("%d",res[1][i]);
    return 0;
}