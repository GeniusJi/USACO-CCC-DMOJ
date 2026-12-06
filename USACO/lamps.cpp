/*
 ID: jessie_2
 PROG: lamps
 LANG: C++17
*/
#include<bits/stdc++.h>
using namespace std;
const int N=105;
bool state[N];
unordered_set<int> on,off;
set<vector<bool>> res;
int n,c;

bool check(){
    for(int i=1; i<=n; i++)
        if(on.count(i) && !state[i] || off.count(i) && state[i]) return false;
    return true;
}

void upd(int st,int step){
    for(int i=st; i<=n; i+=step) state[i]=!state[i];
}

void dfs(bool b1,bool b2,bool b3,bool b4){
    if((b1+b2+b3+b4)>c) return;
    if((c-(b1+b2+b3+b4))%2==0 && check()){
        vector<bool> t(state+1,state+n+1);
        res.insert(t);
    }
    if(!b1){upd(1,1); dfs(true,b2,b3,b4); upd(1,1);}
    if(!b2){upd(1,2); dfs(b1,true,b3,b4); upd(1,2);}
    if(!b3){upd(2,2); dfs(b1,b2,true,b4); upd(2,2);}
    if(!b4){upd(1,3); dfs(b1,b2,b3,true); upd(1,3);}
}

int main(){
    freopen("lamps.in","r",stdin);
    freopen("lamps.out","w",stdout);
    int t1=0,t2=0;
    scanf("%d %d",&n,&c);
    while(t1!=-1){
        scanf("%d",&t1);
        on.insert(t1);
    }
    while(t2!=-1){
        scanf("%d",&t2);
        off.insert(t2);
    }
    memset(state,true,sizeof(state));
    dfs(0,0,0,0);
    if(!res.size()) printf("IMPOSSIBLE\n");
    else{
        for(vector<bool> i:res){
            for(bool k:i) printf("%d",k);
            printf("\n");
        }
    }
    return 0;
}