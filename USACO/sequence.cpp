#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pi;

void solve(){
    multiset<int> res;
    int m,k;
    scanf("%d %d",&m,&k);
    for(int i=1; k; i<<=1){
        if(k%2){
            int val=(1<<i)-1;
            res.insert(val);
            m-=val;
        }
        k>>=1;
    }
    if(m<0){printf("-1\n"); return;}
    if(m==1){
        if(res.count(1)){res.erase(1); res.insert(2);}
        else{printf("-1\n"); return;}
        m--;
    }
    if(m%2){
        res.insert(1); res.insert(2);
        m-=3;
    }
    if(m>0){
        int val=m/2;
        res.insert(m/2); res.insert(m/2);
    }
    printf("%d\n",res.size());
    for(int i:res) printf("%d ",i);
    printf("\n");
}

int main(){
    freopen("sequence.in","r",stdin);
    freopen("sequence.out","w",stdout);
    int t;
    scanf("%d",&t);
    while(t--) solve();
    return 0;
}