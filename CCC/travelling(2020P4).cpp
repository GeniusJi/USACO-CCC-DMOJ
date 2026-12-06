#include<bits/stdc++.h>
using namespace std;
const int N=2005;
int adj[N][N],l[N],r[N];
char s[N];
int n;

void solve(int st){
    int i,t,p;
    for(i=1,t=-1,p=st; i<=n; i++){
        if(i==st) continue;
        r[i]=-1;
        if(t==-1){
            l[i]=p,r[p]=i;
            if(p!=st && adj[l[p]][p]!=adj[p][i]) t=p;
            p=i;
        }else{
            if(adj[t][r[t]]==adj[i][t]){
                r[l[t]]=i,l[i]=l[t];
                r[i]=t,l[t]=i;
                if(adj[i][t]!=adj[l[i]][i]) t=i;
                else t=l[i];
            }else{
                r[i]=r[t],l[r[t]]=i;
                l[i]=t,r[t]=i;
                if(adj[t][i]!=adj[i][r[i]]) t=i;
                else t=r[i];
            }
        }
        if(t==st || r[t]==-1) t=-1;
    }
    printf("%d\n",n);
    for(i=st; r[i]!=-1; i=r[i]) printf("%d ",i);
    printf("%d\n",i);
}

int main(){
    freopen("travelling.in","r",stdin);
    freopen("travelling.out","w",stdout);
    scanf("%d",&n);
    for(int i=2; i<=n; i++){
        scanf("%s",s+1);
        for(int k=1; s[k]; k++) adj[i][k]=adj[k][i]=(s[k]=='R');
    }
    for(int i=1; i<=n; i++) solve(i);
    return 0;
}