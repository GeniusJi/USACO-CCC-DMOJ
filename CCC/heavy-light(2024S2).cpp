#include<bits/stdc++.h>
using namespace std;
const int N=105;
char s[N];

int main(){
    freopen("heavy-light.in","r",stdin);
    freopen("heavy-light.out","w",stdout);
    int t,n,i;
    scanf("%d %d",&t,&n);
    while(t--){
        scanf("%s",s);
        for(i=0; i<n; i++) if(s[i]){
            int f=0;
            for(int k=i+1; k<n; k++)
                if(s[k]==s[i]) s[k]=0,f=1;
            s[i]=(f? 0:1);
        }
        for(i=1; i<n; i++)
            if(s[i]==s[i-1]) break;
        if(i==n) printf("T\n");
        else printf("F\n");
    }
    return 0;
}