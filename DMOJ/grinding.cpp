#include<bits/stdc++.h>
using namespace std;
const int N=1000005;
int m[N];

int main(){
    freopen("grinding.in","r",stdin);
    freopen("grinding.out","w",stdout);
    int n,s,f,p=0,i;
    scanf("%d",&n);
    while(n--){
        scanf("%d %d",&s,&f);
        for(i=0; i<p; i++)
            if(m[i]<=s){m[i]=f; break;}
        if(i==p) m[p++]=f;
    }
    printf("%d",p);
    return 0;
}