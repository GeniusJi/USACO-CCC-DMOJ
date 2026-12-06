#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
unordered_set<ll> row,col;

int main(){
    freopen("modern.in","r",stdin);
    freopen("modern.out","w",stdout);
    ll m,n,k,x;
    char op;
    scanf("%lld %lld %lld",&m,&n,&k);
    while(k--){
        scanf(" %c %lld",&op,&x);
        if(op=='R'){
            if(row.find(x)==row.end()) row.emplace(x);
            else row.erase(x);
        }
        else{
            if(col.find(x)==col.end()) col.emplace(x);
            else col.erase(x);
        }
    }
    printf("%lld",m*col.size()+n*row.size()-2*col.size()*row.size());
    return 0;
}