#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pi;
const int N=100005;
int a[N],b[N],c[N],mem[N],cnt1[N]={0},cnt2[N]={0};
bool vis[N]={0};
queue<int> q;

int main(){
    freopen("avogadro.in","r",stdin);
    freopen("avogadro.out","w",stdout);
    int n,res=0;
    scanf("%d",&n);
    for(int i=0; i<n; i++){scanf("%d",&a[i]); mem[a[i]]=i;}
    for(int i=0; i<n; i++){scanf("%d",&b[i]); cnt1[b[i]]++;}
    for(int i=0; i<n; i++){scanf("%d",&c[i]); cnt2[c[i]]++;}
    for(int i=1; i<=n; i++)
        if(cnt1[i]==0 || cnt2[i]==0) q.push(mem[i]);
    while(!q.empty()){
        int t=q.front(); q.pop();
        if(vis[t]) continue;
        vis[t]=1;
        res++;
        if(--cnt1[b[t]]==0) q.push(mem[b[t]]);
        if(--cnt2[c[t]]==0) q.push(mem[c[t]]);
    }
    printf("%d",res);
    return 0;
}