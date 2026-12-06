#include<bits/stdc++.h>
using namespace std;
string a,b;

int main(){
    freopen("overlap.in","r",stdin);
    freopen("overlap.out","w",stdout);
    cin>>a>>b;
    int n=a.length(),m=b.length(),len=min(n,m),res=0;
    for(int i=1; i<=len; i++){
        if(a.substr(n-i,i)==b.substr(0,i)) res=max(res,i);
        if(b.substr(m-i,i)==a.substr(0,i)) res=max(res,i);
    }
    cout<<res;
    return 0;
}