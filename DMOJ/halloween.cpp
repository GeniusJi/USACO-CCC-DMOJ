#include<bits/stdc++.h>
using namespace std;
map<int,int> r;

int main(){
    freopen("halloween.in","r",stdin);
    freopen("halloween.out","w",stdout);
    int n,l,s,pre=0,cnt=0,res=0;
    scanf("%d %d %d",&n,&l,&s);
    for(int i=0,a,b,v; i<n; i++){
        scanf("%d %d %d",&a,&b,&v);
        r[a]+=v,r[b+1]+=-v;
    }
    for(map<int,int>::iterator it=r.begin(); it!=r.end(); it++){
        if(cnt<s) res+=it->first-pre;
        cnt+=it->second,pre=it->first;
    }
    res+=(l-pre);
    printf("%d",res);
    return 0;
}