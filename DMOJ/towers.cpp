#include<bits/stdc++.h>
using namespace std;
const int INF=1e9;
stack<pair<int,int>> mono;

int main(){
    freopen("towers.in","r",stdin);
    freopen("towers.out","w",stdout);
    int n,h;
    scanf("%d",&n);
    for(int i=0; i<n; i++){
        scanf("%d",&h);
        while(!mono.empty() && mono.top().first<=h) mono.pop();
        if(mono.empty()) printf("%d ",i);
        else printf("%d ",i-mono.top().second);
        mono.push({h,i});
    }
    return 0;
}