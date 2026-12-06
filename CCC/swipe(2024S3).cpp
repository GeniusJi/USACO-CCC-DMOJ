#include<bits/stdc++.h>
using namespace std;
const int N=300005;
int a[N],b[N];
vector<pair<int,int>> buf,resl,resr;

int main(){
    freopen("swipe.in","r",stdin);
    freopen("swipe.out","w",stdout);
    int n,l=0,r=0,p=0;
    scanf("%d",&n);
    for(int i=0; i<n; i++) scanf("%d",&a[i]);
    for(int i=0; i<n; i++) scanf("%d",&b[i]);
    for(int i=1; i<n; i++){
        if(b[i]==b[i-1]) r++;
        else{buf.push_back({l,r}); l=r=i;}
    }
    buf.push_back({l,r});
    for(pair<int,int> i:buf){
        l=i.first,r=i.second;
        for(; p<n && a[p]!=b[l]; p++);
        if(p==n){printf("NO"); return 0;}
        if(l<p) resl.push_back({l,p});
        if(p<r) resr.push_back({p,r});
    }
    printf("YES\n%d\n",resl.size()+resr.size());
    for(pair<int,int> i:resl) printf("L %d %d\n",i.first,i.second);
    reverse(resr.begin(),resr.end());
    for(pair<int,int> i:resr) printf("R %d %d\n",i.first,i.second);
    return 0;
}