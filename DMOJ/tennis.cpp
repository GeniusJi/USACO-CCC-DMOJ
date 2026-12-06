#include<bits/stdc++.h>
using namespace std;
const int N=1000005;
char s[N];

int main(){
    freopen("tennis.in","r",stdin);
    freopen("tennis.out","w",stdout);
    int n,k,res=0,cnt=0;
    scanf("%d %d %s",&n,&k,s);
    for(int i=1; i<n; i++)
        if(s[i]=='P' && s[i-1]=='P'){printf("NO"); return 0;}
    for(int i=0; i<n; i++){
        if(s[i]!='F') cnt++;
        if(cnt>k){printf("NO"); return 0;}
        if(s[i]=='S') res++;
        else if(s[i]=='P') res+=2;
        else if(s[i]=='F') cnt=0;
    }
    printf("YES\n%d",res);
    return 0;
}