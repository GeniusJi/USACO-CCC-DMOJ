#include<bits/stdc++.h>
using namespace std;
const int N=2005;
const char dir[4]="bcd";
char p[N][N]={0};

int main(){
    //freopen("poster.in","r",stdin);
    //freopen("poster.out","w",stdout);
    int n,m,r,c;
    scanf("%d %d %d %d",&n,&m,&r,&c);
    if(r==n && m%2==0 && c%2==1){printf("IMPOSSIBLE"); return 0;}
    if(c==m && n%2==0 && r%2==1){printf("IMPOSSIBLE"); return 0;}
    if(r!=n && c!=m){
        for(int i=0; i<r; i++)
            for(int k=0; k<m; k++) p[i][k]='a';
        for(int i=0; i<n; i++)
            for(int k=0; k<c; k++) p[i][k]='a';
        for(int i=0,k; i<n; i++){
            for(k=0; k<m && p[i][k]=='a'; k++);
            for(int j=0; j<=(m-k); j++) p[i][j+k]=(i+j)%25+'b';
        }
    }else{
        for(int i=0; i<n; i++)
            for(int k=0; k<m; k++) p[i][k]='a';
        if(r==n){
            if(r%2==1 && c%2==0 && c!=m) p[0][m/2]='b';
            for(int i=0; i<(m-c)/2; i++) p[0][i]=p[0][m-i-1]='b';
        }
        if(c==m){
            if(c%2==1 && r%2==0 && r!=n) p[m/2][0]='b';
            for(int i=0; i<(n-r)/2; i++) p[i][0]=p[n-i-1][0]='b';
        }
    }
    for(int i=0; i<n; i++){
        for(int k=0; k<m; k++)
            printf("%c",p[i][k]);
        printf("\n");
    }
    return 0;
}