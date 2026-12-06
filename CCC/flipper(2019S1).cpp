#include<bits/stdc++.h>
using namespace std;
const int N=1000005;
char s[N];

int main(){
    //freopen("flipper.in","r",stdin);
    //freopen("flipper.out","w",stdout);
    int h=0,v=0;
    scanf("%s",s);
    for(int i=0; s[i]; i++)
        if(s[i]=='H') h++;
        else v++;
    h=h%2,v=v%2;
    if(h && !v) printf("3 4\n1 2");
    else if(!h && v) printf("2 1\n4 3");
    else if(h && v) printf("4 3\n2 1");
    else printf("1 2\n3 4");
    return 0;
}