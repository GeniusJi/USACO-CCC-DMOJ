#include<bits/stdc++.h>
using namespace std;
typedef pair<int,int> pi;
const int N=100005;
pi p[N];

bool cmp(pi a,pi b){return a.first==b.first? a.second>b.second:a.first<b.first;}

int main(){
    freopen("mountains.in","r",stdin);
    freopen("mountains.out","w",stdout);
    int n,mx=0,res=0;
    scanf("%d",&n);
    for(int i=0,x,y; i<n; i++){
        scanf("%d %d",&x,&y);
        p[i]={x-y,x+y};
    }
    sort(p,p+n,cmp);
    for(auto[x,y]:p)
        if(y>mx) res++,mx=y;
    printf("%d",res);
    return 0;
}