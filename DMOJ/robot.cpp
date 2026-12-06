#include<bits/stdc++.h>
using namespace std;
const int N=100005,M=300005;
int rx[N],ry[N];
char s[M];

int main(){
    freopen("robot.in","r",stdin);
    freopen("robot.out","w",stdout);
    int n,m,x=0,y=0;
    long long cur=0;
    scanf("%d %d",&n,&m);
    for(int i=0; i<n; i++){
        scanf("%d %d",&rx[i],&ry[i]);
        cur+=abs(rx[i])+abs(ry[i]);
    }
    sort(rx,rx+n);
    sort(ry,ry+n);
    scanf("%s",s);
    for(char *op=s; *op; op++){
        if(*op=='S'){
            int cnt=upper_bound(ry,ry+n,y)-ry;
            cur+=2LL*cnt-n,y++;
        }else if(*op=='J'){
            int cnt=lower_bound(ry,ry+n,y)-ry;
            cur+=n-2LL*cnt,y--;
        }else if(*op=='I'){
            int cnt=upper_bound(rx,rx+n,x)-rx;
            cur+=2LL*cnt-n,x++;
        }else{
            int cnt=lower_bound(rx,rx+n,x)-rx;
            cur+=n-2LL*cnt,x--;
        }
        printf("%lld\n",cur);
    }
    return 0;
}