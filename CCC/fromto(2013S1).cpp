#include<bits/stdc++.h>
using namespace std;
const int N=10;
bool vis[N];

bool check(int y){
    for(int i=0; i<N; i++) vis[i]=false;
    for(; y>0; y/=10){
        if(vis[y%10]) return true;
        vis[y%10]=true;
    }
    return false;
}

int main(){
    freopen("fromto.in","r",stdin);
    freopen("fromto.out","w",stdout);
    int y;
    scanf("%d",&y);
    while(check(++y));
    printf("%d",y);
    return 0;
}