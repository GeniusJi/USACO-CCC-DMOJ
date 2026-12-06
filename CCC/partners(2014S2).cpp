#include<bits/stdc++.h>
using namespace std;
const int N=35;
string s[N],c;
unordered_map<string,string> vis;

int main(){
    freopen("partners.in","r",stdin);
    freopen("partners.out","w",stdout);
    int n,i;
    scanf("%d",&n);
    for(i=0; i<n; i++) cin>>s[i];
    for(i=0; i<n; i++){
        cin>>c;
        if(s[i]==c) break;
        if(vis.count(s[i])!=0 && vis[s[i]]!=c) break;
        if(vis.count(c)!=0 && vis[c]!=s[i]) break;
        vis[s[i]]=c,vis[c]=s[i];
    }
    if(i==n) printf("good");
    else printf("bad");
    return 0;
}