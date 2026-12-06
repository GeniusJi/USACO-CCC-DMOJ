#include<bits/stdc++.h>
using namespace std;
const int N=3,S=10,INF=1e9+5;
const int dir[6][2]={{1,1},{0,1},{2,1},{1,0},{1,2},{0,0}};
int m[N][N],mem[N]={0};
char s[S];
int cnt=0;

void fix(){
    bool f=true;
    while(f){
        f=false;
        for(int i=0; i<N; i++)
            for(int k=0; k<N; k++)
                if(m[i][k]==INF && m[i][(k+1)%N]!=INF && m[i][(k+2)%N]!=INF){
                    if(k==1) m[i][k]=((m[i][k-1]+m[i][k+1])/2);
                    else if(k==0) m[i][k]=2*m[i][k+1]-m[i][k+2];
                    else m[i][k]=2*m[i][k-1]-m[i][k-2];
                    f=true,cnt--;
                }else if(m[i][k]==INF && m[(i+1)%N][k]!=INF && m[(i+2)%N][k]!=INF){
                    if(i==1) m[i][k]=((m[i-1][k]+m[i+1][k])/2);
                    else if(i==0) m[i][k]=2*m[i+1][k]-m[i+2][k];
                    else m[i][k]=2*m[i-1][k]-m[i-2][k];
                    f=true,cnt--;
                }
    }
}

int main(){
    //freopen("arithmetic.in","r",stdin);
    //freopen("arithmetic.out","w",stdout);
    for(int i=0; i<N; i++)
        for(int k=0; k<N; k++){
            scanf("%s",s);
            if(s[0]=='X') m[i][k]=INF,cnt++;
            else m[i][k]=stod(s);
        }
    while(cnt>0){
        fix();
        for(int i=0; i<6; i++){
            int x=dir[i][0],y=dir[i][1];
            if(m[x][y]==INF){m[x][y]=0,cnt--; break;}
        }
    }
    for(int i=0; i<N; i++){
        for(int k=0; k<N; k++) printf("%d ",m[i][k]);
        printf("\n");
    }
    return 0;
}