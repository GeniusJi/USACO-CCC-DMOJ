#include<bits/stdc++.h>
using namespace std;
const int N=200005;
char s[N];

int main(){
    freopen("lights.in","r",stdin);
    freopen("lights.out","w",stdout);
    int k,cnt=0,res=0;
    scanf("%s %d",s,&k);
    for(int l=0,r=0; s[r]; r++){
        cnt+=(s[r]=='0');
        if(cnt>k){
            while(s[l]=='1') l++;
            cnt--,l++;
        }
        res=max(res,r-l+1);
    }
    printf("%d",res);
    return 0;
}