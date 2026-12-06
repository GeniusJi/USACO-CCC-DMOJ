#include<bits/stdc++.h>
using namespace std;
unordered_set<int> r,c;

int main(){
    //freopen("art.in","r",stdin);
    //freopen("art.out","w",stdout);
    int n,m,k,id;
    char ch;
    scanf("%d %d %d",&n,&m,&k);
    while(k--){
        scanf("%c %c %d",&ch,&ch,&id);
        if(ch=='R'){
            if(r.count(id)) r.erase(id);
            else r.insert(id);
        }else{
            if(c.count(id)) c.erase(id);
            else c.insert(id);
        }
    }
    printf("%d",r.size()*m+c.size()*n-r.size()*c.size()*2);
    return 0;
}