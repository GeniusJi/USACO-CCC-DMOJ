#include<bits/stdc++.h>
using namespace std;
const int N=500005;
char press[N],dis[N];

int main(){
    freopen("keys.in","r",stdin);
    freopen("keys.out","w",stdout);
    scanf("%s %s",press,dis);
    int p=0,d=0;
    char s1=-1,s2=-1,q=-1;
    for(; press[p] && dis[d]; p++){
        if(press[p]==dis[d]) d++;
        else{
            if(press[p]==s1 && dis[d]==s2){d++; continue;}
            if(press[p]==q) continue;
            int pos;
            for(pos=p; press[pos]==press[p]; pos++);
            if(press[pos]==dis[d]) q=press[p];
            else s1=press[p],s2=dis[d],d++;
        }
    }
    if(press[p]) q=press[p];
    printf("%c %c\n",s1,s2);
    if(q!=-1) printf("%c",q);
    else printf("-");
    return 0; 
}