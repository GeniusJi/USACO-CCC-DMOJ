#include<bits/stdc++.h>
using namespace std;
stack<int> mono;

int main(){
    freopen("reduce.in","r",stdin);
    freopen("reduce.out","w",stdout);
    int n,a;
    long long res=0;
    scanf("%d",&n);
    for(int i=0; i<n; i++){
        scanf("%d",&a);
        while(!mono.empty() && mono.top()<=a){
            mono.pop();
            if(mono.empty()) res+=a;
            else res+=min(a,mono.top());
        }
        mono.push(a);
    }
    while(!mono.empty()){
        mono.pop();
        if(!mono.empty()) res+=mono.top();
    }
    printf("%lld",res);
    return 0;
}