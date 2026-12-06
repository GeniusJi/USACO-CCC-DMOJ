#include<bits/stdc++.h>
using namespace std;
const int N=100005;
int t[N];
int n,m,c;

bool check(int len){
    int cnt=m;
    for(int l=0,r=0; l<n;){
        while(r<n && t[r]-t[l]<=len && r-l<c) r++;
        l=r,cnt--;
    }
    return cnt>=0;
}

int main(){
    freopen("convention.in","r",stdin);
    freopen("convention.out","w",stdout);
    scanf("%d %d %d",&n,&m,&c);
    for(int i=0; i<n; i++) scanf("%d",&t[i]);
    sort(t,t+n);
    int l=1,r=t[n-1]-t[0];
    while(l<r){
        int mid=(l+r)/2;
        if(check(mid)) r=mid;
        else l=mid+1;
    }
    printf("%d",r);
    return 0;
}