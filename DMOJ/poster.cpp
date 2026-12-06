#include<bits/stdc++.h>
using namespace std;
const int N=2005;
int res[N][N]={0};

int main(){
    freopen("poster.in","r",stdin);
    freopen("poster.out","w",stdout);
    int n,m,r,c;
    scanf("%d %d %d %d",&n,&m,&r,&c);
    if(r==0){
        for(int i=0; i<n-1; i++) res[i][m]=1;
        for(int i=m-c; i<m; i++) res[n][i]=1;
        res[n][m]=2;
    }else if(c==0){
        for(int i=0; i<m-1; i++) res[n][i]=1;
        for(int i=n-r; i<n; i++) res[i][m]=1;
        res[n][m]=2;
    }else if(r==n){
        if(m%2==0 && c%2==1){printf("IMPOSSIBLE"); return 0;}
        if(m%2==1 && c%2==1) res[0][r/2+1]=1;
        for(int i=0; i<(m-c)/2; i++) res[0][i]=res[0][m-i-1]=1;
    }else if(c==m){
        if(n%2==0 && r%2==1){printf("IMPOSSIBLE"); return 0;}
        if(n%2==1 && r%2==1) res[c/2+1][0]=1;
        for(int i=0; i<(n-r)/2; i++) res[i][0]=res[m-i-1][0]=1;
    }else{
        for(int i=0; i<r; i++)
            for(int k=0; k<m; k++) res[i][k]=1;
        for(int i=0; i<n; i++)
            for(int k=0; k<c; k++) res[i][k]=1;
    }
    for(int i=0; i<n; i++){
        for(int k=0; k<m; k++) printf("%c",res[i][k]+'a');
        printf("\n");
    }
    return 0;
}