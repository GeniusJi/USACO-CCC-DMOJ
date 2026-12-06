#include<bits/stdc++.h>
using namespace std;
const int N=1005;
char s[N],res[N]={0};

int main(){
    freopen("switches.in","r",stdin);
    freopen("switches.out","w",stdout);
    int n;
    bool p=0;
    scanf("%d %s",&n,s);
    for(int i=n-1; i>=0; i--){
        int val=s[i]-'0';
        if(p? 1-val:val) res[i]=1,p^=1;
    }
    for(int i=0; i<n; i++) printf("%d",res[i]);
    return 0;
}