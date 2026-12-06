#include<bits/stdc++.h>
using namespace std;
string s;

int main(){
    freopen("excel.in","r",stdin);
    freopen("excel.out","w",stdout);
    long long res=0;
    cin>>s;
    for(char c:s) res=res*26+(c-'A'+1);
    cout<<res;
    return 0;
}