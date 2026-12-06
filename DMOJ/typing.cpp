#include<bits/stdc++.h>
using namespace std;
char s[100005];

int main(){
    freopen("typing.in","r",stdin);
    freopen("typing.out","w",stdout);
    int res=0,cnt=0;
    cin>>s;
    for(int i=0; s[i]; i++){
        if(s[i]!='0'){
            res++;
            if(cnt) res+=(cnt%2? cnt/2+1:cnt/2),cnt=0;
        }
        else cnt++;
    }
    if(cnt) res+=(cnt%2? cnt/2+1:cnt/2);
    printf("%d",res);
    return 0;
}