#include<bits/stdc++.h>
using namespace std;
const int N=1005,INF=1000000;
int s[N*2];
int h,k;

bool check(int d){
    for(int i=0; i<h; i++){
        int cnt=0,p=-1;
        for(int j=i; j<h+i; j++)
            if(s[j]>p) p=s[j]+2*d,cnt++;
        if(cnt<=k) return true;
    }
    return false;
}

int main(){
    freopen("firehose.in","r",stdin);
    freopen("firehose.out","w",stdout);
    scanf("%d",&h);
    for(int i=0; i<h; i++){
        scanf("%d",&s[i]);
        s[i+h]=s[i]+INF;
    }
    sort(s,s+2*h);
    scanf("%d",&k);
    int l=0,r=INF;
    while(l<r){
        int mid=(l+r)/2;
        if(check(mid)) r=mid;
        else l=mid+1;
    }
    printf("%d",r);
    return 0;
}