#include<bits/stdc++.h>
using namespace std;
const int N=300005;
int p[N],s[N]={0};
bool f[N]={0};
pair<int,int> qry[N];
vector<int> res;

int find(int u){
    if(s[u]==u) return u;
    else return s[u]=find(s[u]);
}

int main(){
    freopen("kuglice.in","r",stdin);
    freopen("kuglice.out","w",stdout);
    int n,q;
    scanf("%d",&n);
    for(int i=1; i<=n; i++){
        scanf("%d",&p[i]);
        s[i]=i;
    }
    scanf("%d",&q);
    for(int i=1; i<=q; i++){
        scanf("%d %d",&qry[i].first,&qry[i].second);
        if(qry[i].first==2) f[qry[i].second]=1;
    }
    for(int i=1; i<=n; i++) if(!f[i] && p[i]){
        int u=find(i),v=find(p[i]);
        if(u!=v) s[u]=v;
        else s[u]=0;
    }
    for(int i=q; i>0; i--)
        if(qry[i].first==1) res.push_back(find(qry[i].second));
        else if(p[qry[i].second]!=0){
            int v=find(p[qry[i].second]);
            if(s[qry[i].second]==find(p[qry[i].second])) s[qry[i].second]=0;
            else s[qry[i].second]=v;
        }
    reverse(res.begin(),res.end());
    for(int i:res)
        if(i==0) printf("CIKLUS\n");
        else printf("%d\n",i);
    return 0;
}