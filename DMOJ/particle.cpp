#include<bits/stdc++.h>
using namespace std;
const int N=100005;
tuple<int,int,int> coor[N*2];
set<int> s;

int main(){
    freopen("particle.in","r",stdin);
    freopen("particle.out","w",stdout);
    int n,res=0;
    scanf("%d",&n);
    for(int i=0,x,y; i<n; i++){
        scanf("%d %d",&x,&y);
        coor[i]={x,y,0};
    }
    for(int i=0,x,y; i<n; i++){
        scanf("%d %d",&x,&y);
        coor[i+n]={x,y,1};
    }
    sort(coor,coor+2*n);
    for(auto [x,y,op]:coor)
        if(op==0) s.insert(y);
        else{
            if(s.empty() || *s.begin()>=y) continue;
            int pos=*prev(s.lower_bound(y));
            s.erase(pos);
            res++;
        }
    printf("%d",res);
    return 0;
}