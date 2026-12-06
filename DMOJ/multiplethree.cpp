#include<bits/stdc++.h>
using namespace std;
const int N=105;
char x[N];

int main(){
    freopen("multiplethree.in","r",stdin);
    freopen("multiplethree.out","w",stdout);
    int n;
    scanf("%d",&n);
    while(n--){
        int cnt=0;
        scanf("%s",x);
        for(int i=0; x[i]; i++) cnt+=(x[i]-'0');
        printf(cnt%3? "no\n":"yes\n");
    }
    return 0;
}