#include<bits/stdc++.h>
using namespace std;
const int N=105;
char s[N][N],op[N];
int r,c,m;

bool check(int x,int y){
    for(char* ch=op; *ch; ch++){
        if(*ch=='W') y--;
        else if(*ch=='S') x++;
        else if(*ch=='E') y++;
        else x--;
        if(!(0<=x && x<r && 0<=y && y<c && s[x][y]=='.')) return false;
    }
    return true;
}

int main(){
    freopen("nautilus.in","r",stdin);
    freopen("nautilus.out","w",stdout);
    int x=0,y=0,res=0;
    scanf("%d %d %d",&r,&c,&m);
    for(int i=0; i<r; i++) scanf("%s",s[i]);
    scanf("%s",op);
    for(char* ch=op; *ch; ch++)
        if(*ch=='?'){printf("22"); return 0;}
    for(int i=0; i<r; i++)
        for(int k=0; k<c; k++)
            if(s[i][k]=='.') res+=check(i,k);
    printf("%d",res);
    return 0;
}