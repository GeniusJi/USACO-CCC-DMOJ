#include<bits/stdc++.h>
using namespace std;
const int N=100005;
string t[N][2],s[N][2],buf;
map<string,int> group;

int main(){
    freopen("group.in","r",stdin);
    freopen("group.out","w",stdout);
    int x,y,g,res=0;
    scanf("%d",&x);
    for(int i=0; i<x; i++) cin>>t[i][0]>>t[i][1];
    scanf("%d",&y);
    for(int i=0; i<y; i++) cin>>s[i][0]>>s[i][1];
    scanf("%d",&g);
    for(int i=0; i<g; i++)
        for(int k=0; k<3; k++){
            cin>>buf;
            group[buf]=i;
        }
    for(int i=0; i<x; i++)
        if(group[t[i][0]]!=group[t[i][1]]) res++;
    for(int i=0; i<y; i++)
        if(group[s[i][0]]==group[s[i][1]]) res++;
    printf("%d",res);
    return 0;
}