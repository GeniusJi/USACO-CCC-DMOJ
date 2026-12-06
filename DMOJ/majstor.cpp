#include<bits/stdc++.h>
using namespace std;
const int N=55,R=55;
const char dir[3]={'S','P','R'};
char s[R],f[N][R];

int cal(int x,int y){
    if(x==y) return 1;
    if((x=='S' && y=='P') || (x=='P' && y=='R') || (x=='R' && y=='S')) return 2;
    return 0;
}

int main(){
    freopen("majstor.in","r",stdin);
    freopen("majstor.out","w",stdout);
    int r,n,res=0;
    scanf("%d %s %d",&r,s,&n);
    for(int i=0; i<n; i++){
        scanf("%s",f[i]);
        for(int k=0; k<r; k++) res+=cal(s[k],f[i][k]);
    }
    printf("%d\n",res);
    res=0;
    for(int i=0; i<r; i++){
        int mx=0;
        for(int j=0; j<3; j++){
            int cnt=0;
            for(int k=0; k<n; k++) cnt+=cal(dir[j],f[k][i]);
            mx=max(mx,cnt);
        }
        res+=mx;
    }
    printf("%d",res);
    return 0;
}