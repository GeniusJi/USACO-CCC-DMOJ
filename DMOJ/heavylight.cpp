#include<bits/stdc++.h>
using namespace std;
const int N=105,L=30;
int bin[L];
char s[N];

int main(){
    freopen("heavylight.in","r",stdin);
    freopen("heavylight.out","w",stdout);
    int t,n,i;
    scanf("%d %d",&t,&n);
    while(t--){
        memset(bin,0,sizeof(bin));
        scanf("%s",s);
        for(i=0; i<n; i++) bin[s[i]-'a']++;
        for(i=0; i<n; i++) s[i]=(bin[s[i]-'a']>=2? 1:0);
        for(i=1; i<n; i++)
            if(s[i]==s[i-1]){printf("F\n"); break;}
        if(i==n) printf("T\n");
    }
    return 0;
}