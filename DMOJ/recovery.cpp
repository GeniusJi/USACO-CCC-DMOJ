#include<bits/stdc++.h>
using namespace std;
const int N=1005;
int tab[N][N],res[N][N]={0},mxr[N]={0},mnr[N],mxc[N]={0},mnc[N],cnt[N*2]={0};
set<int> tar[N*2];
int n;

bool check(int x,int y){
    for(int i=0; i<n; i++)
        for(int k=0; k<n; k++)
            if(tab[i][k]==x && (max(y,mxr[i])-min(y,mnr[i])>n || max(y,mxc[k])-min(y,mnc[k])>n))
                return false;
    return true;
}

bool upd(int x,int y){
    for(int i=0; i<n; i++)
        for(int k=0; k<n; k++)
            if(tab[i][k]==x){
                res[i][k]=y;
                mxr[i]=max(y,mxr[i]),mnr[i]=min(y,mnr[i]),mxc[k]=max(y,mxc[k]),mnc[k]=min(y,mnc[k]);
            }
    return true;
}

int main(){
    freopen("recovery.in","r",stdin);
    freopen("recovery.out","w",stdout);
    memset(mnr,0x3f,sizeof(mnr));
    memset(mnc,0x3f,sizeof(mnc));
    scanf("%d",&n);
    for(int i=0; i<n; i++)
        for(int k=0; k<n; k++){
            scanf("%d",&tab[i][k]);
            cnt[tab[i][k]]++;
        }
    for(int i=2,k=1; i<=n*2; i++,k+=(i<=n+1? 1:-1)) tar[k].insert(i);
    for(int i=0; i<n; i++)
        for(int k=0; k<n; k++) if(!res[i][k]){
            int val=cnt[tab[i][k]];
            for(int v:tar[val])
                if(check(tab[i][k],v)){
                    upd(tab[i][k],v);
                    tar[val].erase(v);
                    break;
                }
        }
    for(int i=0; i<n; i++){
        for(int k=0; k<n; k++) printf("%d ",res[i][k]);
        printf("\n");
    }
    return 0;
}