#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
queue<string> qu;
vector<ll> p;

int main(){
    freopen("curious.in","r",stdin);
    freopen("curious.out","w",stdout);
    ll q,k,m,n;
    scanf("%lld %lld",&q,&k);
    for(char i='0'; i<='9'; i++){
        string s(1,i);
        qu.push(s);
        qu.push(s+s);
    }
    while(!qu.empty()){
        string val=qu.front();
        ll num=stoll(val);
        qu.pop();
        if(num%k==0 && val[0]!='0') p.push_back(num);
        if(val.length()>=9) continue;
        for(char i='0'; i<='9'; i++) qu.push(i+val+i);
    }
    sort(p.begin(),p.end());
    while(q--){
        scanf("%lld %lld",&m,&n);
        printf("%lld\n",upper_bound(p.begin(),p.end(),n)-lower_bound(p.begin(),p.end(),m));
    }
    return 0;
}