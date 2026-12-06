#include<bits/stdc++.h>
using namespace std;
const int N=10;
stack<int> mono[N];

int main(){
    freopen("gitara.in","r",stdin);
    freopen("gitara.out","w",stdout);
    int n,p,s,f,res=0;
    scanf("%d %d",&n,&p);
    while(n--){
        scanf("%d %d",&s,&f);
        while(!mono[s].empty() && mono[s].top()>f){mono[s].pop(); res++;}
        if(!mono[s].empty() && mono[s].top()==f) continue;
        mono[s].push(f);
        res++;
    }
    printf("%d",res);
    return 0;
}