#include<bits/stdc++.h>
using namespace std;
const int N=1505;
int cnt[N]={0};
char s[N];

int main(){
    freopen("festival.in","r",stdin);
    freopen("festival.out","w",stdout);
    int n;
    scanf("%d",&n);
    for(int i=0,c; i<n; i++){
        scanf("%s",s);
        for(int k=0; k<n; k++)
            if(s[k]=='S') cnt[k]++;
    }
    for(int i=0; i<n; i++){
        for(int k=0; k<n; k++)
            if(n-cnt[k]<=i) printf("S");
            else printf(".");
        printf("\n");
    }
    return 0;
}