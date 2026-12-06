#include<bits/stdc++.h>
using namespace std;
map<int,multiset<int>> box;
map<int,set<int>> ball;

int main(){
    freopen("box.in","r",stdin);
    freopen("box.out","w",stdout);
    int n,q,op,i,j;
    scanf("%d %d",&n,&q);
    while(q--){
        scanf("%d %d",&op,&i);
        if(op==1){
            scanf("%d",&j);
            box[j].insert(i),ball[i].insert(j);
        }else if(op==2){
            for(int v:box[i]) printf("%d ",v);
            printf("\n");
        }else{
            for(int v:ball[i]) printf("%d ",v);
            printf("\n");
        }
    }
    return 0;
}