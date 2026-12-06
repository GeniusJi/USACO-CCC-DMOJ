#include<bits/stdc++.h>
using namespace std;
const int N=35;
string s[N];
unordered_map<string,string> rec;

int main(){
    freopen("partners.in","r",stdin);
    freopen("partners.out","w",stdout);
    int n,i;
    string c;
    cin>>n;
    for(i=0; i<n; i++) cin>>s[i];
    for(i=0; i<n; i++){
        cin>>c;
        if(s[i]==c) break;
        if(rec.count(c) && rec[c]!=s[i]) break;
        if(rec.count(s[i]) && rec[s[i]]!=c) break;
        rec[c]=s[i];
        rec[s[i]]=c;
    }
    if(i==n) cout<<"good";
    else cout<<"bad";
    return 0;
}