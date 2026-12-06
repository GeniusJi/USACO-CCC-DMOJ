#include<bits/stdc++.h>
using namespace std;
const int N=2005;
char c[N][N];
int n;

int main(){
    freopen("superposition.in","r",stdin);
    freopen("superposition.out","w",stdout);
    int t,a,b;
    scanf("%d",&t);
    while(t--){
        int res=0,i,k;
        scanf("%d %d %d",&n,&a,&b);
        for(int i=0; i<n; i++) scanf("%s",c[i]);
        for(i=0; i<n; i++){
            for(k=0; k<n; k++)
                if(c[i][k]=='B'){
                    if((i-b)<0 || (k-a)<0 || c[i-b][k-a]=='W'){printf("-1\n"); break;}
                    res++,c[i][k]='G',c[i-b][k-a]='W';
                }
            if(k<n) break;
        }
        if(i<n) continue;
        for(i=0; i<n; i++)
            for(k=0; k<n; k++)
                if(c[i][k]=='G') res++,c[i+b][k+a]='W';
        printf("%d\n",res);
    }
    return 0;
}