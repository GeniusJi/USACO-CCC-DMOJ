#include<bits/stdc++.h>
using namespace std;
const int N=100005;
pair<int,int> sub[N];
char s[N];
int p[N],pre[N]={0};
int n,q;

bool check(int pos){
    unordered_set<int> vis;
    for(int i=1; i<=pos; i++) vis.insert(p[i]);
    for(char i='a'; i<='z'; i++){
        for(int k=1; k<=n; k++) pre[k]=pre[k-1]+(s[k]==i && !vis.count(k));
        for(int k=1; k<=q; k++)
            if(pre[sub[k].second]-pre[sub[k].first-1]>1) return false;
    }
    return true;
}

int main(){
    freopen("grudanje.in","r",stdin);
    freopen("grudanje.out","w",stdout);
    scanf("%s %d",s+1,&q);
    n=strlen(s+1);
    for(int i=1; i<=q; i++) scanf("%d %d",&sub[i].first,&sub[i].second);
    for(int i=1; i<=n; i++) scanf("%d",&p[i]);
    int l=0,r=n;
    while(l<r){
        int mid=(l+r)/2;
        if(check(mid)) r=mid;
        else l=mid+1;
    }
    printf("%d",r);
    return 0;
}