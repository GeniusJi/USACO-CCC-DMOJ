#include<bits/stdc++.h>
using namespace std;
const int N=1000005;
char s[N];
queue<pair<int,int>> q;

int main(){
    freopen("lighting.in","r",stdin);
    freopen("lighting.out","w",stdout);
    int n,k,l=0,r=0,res=0;
    scanf("%d %d %s",&n,&k,s);
    for(int i=0; i<n; i++)
        if(s[i]=='0') r++;
        else{
            if(l!=r) q.push({l,r});
            l=r=i+1;
        }
    if(s[n-1]=='0') q.push({l,r});
    while(!q.empty()){
        int len=q.front().second-q.front().first-k*2;
        if(q.front().first==0) len+=k;
        if(q.front().second==n) len+=k;
        if(len>0) res+=ceil(len*1.0/(k*2+1));
        q.pop();
    }
    printf("%d",res);
    return 0;
}