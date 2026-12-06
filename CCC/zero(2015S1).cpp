#include<bits/stdc++.h>
using namespace std;
const int N=100005;
int s[N];

int main(){
    freopen("zero.in","r",stdin);
    freopen("zero.out","w",stdout);
    int k,c,p=0,res=0;
    scanf("%d",&k);
    while(k--){
        scanf("%d",&c);
        if(c==0 && p!=0) p--;
        else s[p++]=c;
    }
    for(int i=0; i<p; i++) res+=s[i];
    printf("%d",res);
    return 0;
}