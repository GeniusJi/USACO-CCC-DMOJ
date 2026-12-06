#include<bits/stdc++.h>
using namespace std;
const int N=105,L=26;
char s1[N],s2[N];
int cnt1[L]={0},cnt2[L]={0};

int main(){
    //freopen("ragaman.in","r",stdin);
    //freopen("ragaman.out","w",stdout);
    int i;
    scanf("%s %s",s1,s2);
    for(i=0; s1[i]; i++) cnt1[s1[i]-'a']++;
    for(i=0; s2[i]; i++)
        if(s2[i]!='*') cnt2[s2[i]-'a']++;
    for(i=0; i<L; i++)
        if(cnt1[i]<cnt2[i]) break;
    if(i==L) printf("A");
    else printf("N");
    return 0;
}