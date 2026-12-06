#include<bits/stdc++.h>
using namespace std;
const int N=1000005;
map<pair<int,int>,vector<array<int,3>>> s;
pair<pair<int,int>,int> mem[N];

int main(){
    freopen("aim.in","r",stdin);
    freopen("aim.out","w",stdout);
    int n,q,x,y,r,c,m,ch;
    scanf("%d %d %d %d",&n,&q,&x,&y);
    for(int i=1; i<=n; i++){
        scanf("%d %d %d",&r,&c,&m);
        r=abs(r-x),c=abs(c-y);
        int d=__gcd(r,c);
        s[{r/d,c/d}].push_back({d,m,i});
    }
    for(auto& [dir,t]:s){
        sort(t.begin(),t.end());
        for(int i=1; i<t.size(); i++)
            t[i][0]+=t[i-1][0],mem[t[i][2]]={dir,i};
        mem[t[1][2]]={dir,0};
    }
    while(q--){
        scanf("%d",&ch);
        printf("%d",s[mem[ch].first][mem[ch].second]);
    }
    return 0;
}