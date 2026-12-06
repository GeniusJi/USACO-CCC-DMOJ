#include<bits/stdc++.h>
using namespace std;
const int N=1000005;
char c[5];
int jersey[N];

int main(){
    freopen("jerseys.in","r",stdin);
    freopen("jerseys.out","w",stdout);
    int j,a,res=0,s,num;
    scanf("%d %d",&j,&a);
    for(int i=1; i<=j; i++){
        scanf("%s",c);
        if(c[0]=='S') jersey[i]=0;
        else if(c[0]=='M') jersey[i]=1;
        else if(c[0]=='L') jersey[i]=2;
    }
    while(a--){
        scanf("%s %d",c,&num);
        if(c[0]=='S') s=0;
        else if(c[0]=='M') s=1;
        else if(c[0]=='L') s=2;
        if(jersey[num]>=s) res++,jersey[num]=-1;
    }
    printf("%d",res);
    return 0;
}