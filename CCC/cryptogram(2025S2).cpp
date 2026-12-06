#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=200005;
char s[N];
vector<pair<char,ll>> q;

int main(){
    freopen("cryptogram.in","r",stdin);
    freopen("cryptogram.out","w",stdout);
    ll c,dig=0,cur=0,sum=0;
    char pre=0;
    scanf("%s %lld",s,&c);
    for(char *c=s; *c; c++)
        if('a'<=*c && *c<='z'){
            q.push_back({pre,dig});
            sum+=dig,dig=0,pre=*c;
        }else dig=dig*10+*c-'0';
    q.push_back({pre,dig});
    c%=sum+dig;
    for(auto [ch,val]:q){
        cur+=val;
        if(cur>c){printf("%c",ch); break;}
    }
    return 0;
}